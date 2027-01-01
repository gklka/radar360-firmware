#!/usr/bin/env python3
"""Build a patched GeekMagic Radar360 (radar21en) V0.4.49 app image.

Usage: python3 -I patcher/patch.py [out.bin]

Starts from the official stock image (checked by SHA-256), applies the patches below,
recomputes the image checksum and appended SHA-256, and writes an image the stock
local updater (POST /api/ota) accepts.
"""
import functools
import glob
import shutil
import subprocess
import tempfile
import hashlib
import operator
import os
import struct
import sys

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), 'vendor'))
from xasm import assemble  # noqa: E402  (Team-Chopper's tiny Xtensa assembler, vendored)

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STOCK = os.path.join(ROOT, 'backups/official/radar21en-V0.4.49.bin')
STOCK_SHA256 = '6b31cfad252c1d757c96f9ebed7180e0a52f9a55fb16de0a27213a266e0a0220'
VERSION = '0.4.49-p34'


class App:
    def __init__(self, data):
        self.d = bytearray(data)
        assert self.d[0] == 0xE9
        self.segs = []
        pos = 24
        for _ in range(self.d[1]):
            a, l = struct.unpack('<II', self.d[pos:pos + 8])
            self.segs.append((a, l, pos + 8))
            pos += 8 + l

    def off(self, va):
        for a, l, f in self.segs:
            if a <= va < a + l:
                return f + va - a
        raise ValueError(f'0x{va:x} not in image')

    def patch(self, va, old, new, what):
        assert len(old) == len(new), what
        o = self.off(va)
        cur = bytes(self.d[o:o + len(old)])
        assert cur == old, f'{what}: expected {old!r} at 0x{va:x}, found {cur!r}'
        self.d[o:o + len(new)] = new
        print(f'  0x{va:08x}  {what}')

    def append_irom(self, base, code):
        """Append code to the IROM segment (flash-mapped code at 0x42000020). base must be at or just past the
        segment end (the gap is zero-filled). The following segments (IRAM, RTC) are copied by the bootloader, so shifting them
        in the file is harmless."""
        for i, (a, l, f) in enumerate(self.segs):
            if a == 0x42000020:
                break
        else:
            raise ValueError('no IROM segment')
        end = a + l
        assert end <= base < end + 64 and base % 4 == 0, f'code base 0x{base:x} vs IROM end 0x{end:x}'
        assert base + len(code) <= 0x42130000, 'code area past the last IROM page'
        blob = bytes(base - end) + code
        blob += bytes(-len(blob) % 4)
        self.d[f + l:f + l] = blob
        struct.pack_into('<I', self.d, f - 4, l + len(blob))
        self.__init__(bytes(self.d))
        print(f'  0x{base:08x}  code area: {len(code)} bytes (IROM segment 0x{l:x} -> 0x{l + len(blob):x})')

    def set_version(self, v):
        # esp_app_desc_t: magic(4) secure_version(4) reserved(8) version[32] project_name[32] ...
        o = 32
        assert struct.unpack('<I', self.d[o:o + 4])[0] == 0xABCD5432
        assert self.d[o + 48:o + 80].split(b'\0')[0] == b'radar21en'
        b = v.encode()
        assert len(b) < 32
        self.d[o + 16:o + 48] = b + bytes(32 - len(b))

    def rehash(self):
        nseg, hash_appended = self.d[1], self.d[23]
        pos, x = 24, 0xEF
        for _ in range(nseg):
            _a, ln = struct.unpack('<II', self.d[pos:pos + 8])
            x ^= functools.reduce(operator.xor, self.d[pos + 8:pos + 8 + ln], 0)
            pos += 8 + ln
        body = ((pos + 1) + 15) & ~15
        out = bytearray(self.d[:body]) + (bytearray(32) if hash_appended else bytearray())
        out[body - 1] = x
        if hash_appended:
            out[body:body + 32] = hashlib.sha256(out[:body]).digest()
        return out


CAVE_BASE = 0x42123D00   # stock IROM segment ends at 0x42123cf8


def toolchain(tool):
    """Path of an ESP-IDF Xtensa tool (PATH first, then ~/.espressif)."""
    name = f'xtensa-esp32s3-elf-{tool}'
    found = shutil.which(name) or next(iter(sorted(glob.glob(os.path.expanduser(
        f'~/.espressif/tools/xtensa-esp-elf/*/xtensa-esp-elf/bin/{name}')), reverse=True)), None)
    if not found:
        sys.exit(f'{name} not found: install ESP-IDF (or source export.sh)')
    return found


def build_cave():
    """Compile patcher/cave/*.c into a flat binary linked at CAVE_BASE. Returns (bytes, {symbol: address})."""
    cave = os.path.join(ROOT, 'patcher/cave')
    rom_ld = glob.glob(os.path.expanduser('~/esp/esp-idf/components/esp_rom/esp32s3/ld/esp32s3.rom.libgcc.ld'))
    if not rom_ld:
        sys.exit('ESP-IDF ROM linker script esp32s3.rom.libgcc.ld not found under ~/esp/esp-idf')
    with tempfile.TemporaryDirectory() as tmp:
        objs = []
        for c in sorted(glob.glob(os.path.join(cave, '*.c'))):
            o = os.path.join(tmp, os.path.basename(c) + '.o')
            subprocess.run([toolchain('gcc'), '-Os', *(['-DCARD_DEBUG'] if os.environ.get('CARD_DEBUG') else []), *(['-DROUTE_DEBUG'] if os.environ.get('ROUTE_DEBUG') else []), *(['-DROUTE_OFF'] if os.environ.get('ROUTE_OFF') else []), *(['-DTRK_DEBUG'] if os.environ.get('TRK_DEBUG') else []), *(['-DPHOTO_DEBUG'] if os.environ.get('PHOTO_DEBUG') else []), '-mlongcalls', '-mtext-section-literals', '-ffreestanding',
                            '-fno-builtin', '-fno-common', '-fno-jump-tables', '-Wall', '-Wextra', '-Werror', '-c', c, '-o', o], check=True)
            objs.append(o)
        elf, binf = os.path.join(tmp, 'cave.elf'), os.path.join(tmp, 'cave.bin')
        subprocess.run([toolchain('ld'), '-nostdlib', f'--defsym=CAVE_BASE=0x{CAVE_BASE:x}',
                        '-T', os.path.join(cave, 'cave.ld'), '-T', rom_ld[0], *objs, '-o', elf], check=True)
        subprocess.run([toolchain('objcopy'), '-O', 'binary', '-j', '.text', elf, binf], check=True)
        nm = subprocess.run([toolchain('nm'), elf], check=True, capture_output=True, text=True).stdout
        syms = {p[2]: int(p[0], 16) for p in (l.split() for l in nm.splitlines()) if len(p) == 3 and p[1] in 'Tt'}
        return open(binf, 'rb').read(), syms


def apply_patches(app):
    # 1. Flight data User-Agent. adsb.fi answers 403 to exactly "radar21en/1.0", so every request
    #    falls back to adsb.lol, whose 500/day per-IP quota runs out within the first hour (429).
    #    The same helper (0x42007724) also sets the UA for map tiles; OSM/OpenFreeMap accept this one.
    app.patch(0x3C130918, b'radar21en/1.0\0', b'RD03-personal\0', 'User-Agent radar21en/1.0 -> RD03-personal')

    # 2. Short press in Flight view toggles the closest aircraft's card (like Weather view's cards).
    #    Card state struct S = 0x3fca5008: +20 mode (0 hidden, 1 shown, 2 auto pause), +8 phase start,
    #    +12 show ms; S+0x2254 (= 0x3fca7208+84) is the deadline the radar painter shows the card until.
    #    Short-press handler 0x42017d94 (a7 = S, a2 = return value, non-zero here).
    #
    # 2a. Card shown -> hide it. Stock branch at 0x42017ed8 meant "card visible: advance to next aircraft".
    #     Now it does what the card timeout does (tick 0x42018020): deadline = 0, mode = 0, then returns
    #     non-zero so the caller repaints the radar.
    hide = [('l32r', 'a8', 0x420014DC),      # a8 = 0x3fca7208
            ('movi.n', 'a10', 0),
            ('s32i', 'a10', 'a8', 84),       # deadline = 0
            ('s32i.n', 'a10', 'a7', 20),     # mode = hidden
            ('retw.n',),
            ('nop',), ('nop.n',)]            # pad the rest of the old 17-byte block (unreachable)
    code_2a, _ = assemble(hide, 0x42017ED8)
    app.patch(0x42017ED8, bytes.fromhex('8181a589018180a589410c188951860100'), code_2a, 'short press while card shown: hide card')

    # 2b. Card hidden -> show the closest aircraft. The aircraft list is qsorted by distance (comparator
    #     0x42003778 on the record's distance double), so index 0 is the closest. Always take the stock
    #     "no previous selection" path, which selects index 0, instead of re-showing the last aircraft.
    app.patch(0x42017EF6, bytes.fromhex('16d804'), assemble([('j', 0x42017F47)], 0x42017EF6)[0], 'select list[0] (closest)')
    app.patch(0x42017F4F, bytes.fromhex('4d08'), assemble([('movi.n', 'a4', 0)], 0x42017F4F)[0], 'selected index = 0')

    # 2c. Never auto-hide: every place that turns aircraft_card_seconds into ms uses the default instead
    #     (skip the "valid setting" bit test), and the default 8000 ms becomes ~74 h.
    for pc, target, old in ((0x42017E11, 0x42017E20, '875a0b'), (0x4201809A, 0x420180A9, 'b75a0b'),
                            (0x42018591, 0x420185A0, '975a0b')):
        app.patch(pc, bytes.fromhex(old), assemble([('j', target)], pc)[0], 'card duration: always use default')
    app.patch(0x42001784, struct.pack('<I', 8000), struct.pack('<I', 0x0FFFFFFF), 'default card duration 8 s -> 74 h')

    # 3. Wi-Fi: join the strongest AP with this SSID, not the first one found. With two APs of the same SSID
    #    (-51 and -81 dBm) stock sometimes joined the far one: 10% loss, TLS connects timing out, frozen radar.
    #    Connect routine 0x42006328 zero-fills wifi_config_t at a7+176 (a7 = a1+768), so sort_method is
    #    already WIFI_CONNECT_AP_BY_SIGNAL (0), but scan_method stays WIFI_FAST_SCAN (0), which takes the
    #    first match. Rewrite "authmode = pw ? WPA2 : OPEN" as a branch to make room for scan_method = 1
    #    (WIFI_ALL_CHANNEL_SCAN). Offsets (IDF 5.5): scan_method +96, authmode +120, sae_pwe_h2e +136.
    beqz_n = bytes([0x8C, 0x0A | (1 << 4)])   # beqz.n a10, pc+4+1 (RI6: op0=0xC, t=0b1000; s=a10, imm=1)
    wifi = beqz_n + assemble([('s32i', 'a9', 'a7', 296),     # authmode = WPA2_PSK (only if password)
                              ('movi.n', 'a10', 1),          # esp_wifi_set_mode(WIFI_MODE_STA) arg, as before
                              ('s32i', 'a9', 'a7', 312),     # sae_pwe_h2e = 3, as before
                              ('s32i', 'a10', 'a7', 272)],   # scan_method = WIFI_ALL_CHANNEL_SCAN
                             0x420063AD)[0]
    app.patch(0x420063AB, bytes.fromhex('0c08a0899382674a0c1a92674e'), wifi, 'Wi-Fi: all-channel scan, join strongest AP')

    # 4. Dead reckoning (patcher/cave/dr.c): planes keep moving along their track between data updates
    #    instead of easing to the last fix and stopping. dr_tick() runs at the start of every call of the
    #    motion smoother 0x42016ad4 and moves each slot's target to fix + velocity * age.
    code, syms = build_cave()
    app.append_irom(CAVE_BASE, code)
    #    The code area is >128 KB away, so the smoother reaches it through a trampoline in the short-press
    #    handler's block that patch 2b made unreachable (0x42017ef9..0x42017f46: only the old "re-show last
    #    aircraft" path and its own loop ran there). It calls dr_tick, replays the displaced instruction
    #    (l32r a4, S) and jumps back. dr_tick is a windowed call8-ABI function: it clobbers a8..a15 only,
    #    and the smoother has set none of those yet.
    tramp, _ = assemble([('word', syms['dr_tick']),           # 0x42017efc literal
                         ('l32r', 'a8', 0x42017EFC),           # 0x42017f00
                         ('callx8', 'a8'),
                         ('l32r', 'a4', 0x420013C0),           # displaced: a4 = 0x3fca5008
                         ('j', 0x42016ADA)], 0x42017EFC)
    app.patch(0x42017EFC, bytes.fromhex('1644056124a68156a5293189112d060c'), tramp, 'dead-reckoning trampoline (unreachable block)')
    app.patch(0x42016AD7, bytes.fromhex('413aaa'), assemble([('j', 0x42017F00)], 0x42016AD7)[0],
              'motion smoother: call dr_tick first')

    # 5. Compact card in the bottom 20% of the screen (patcher/cave/card.c).
    # 5a. Geometry: the radar update 0x4201858c searches a free spot for each card, then (both on the
    #     "found" path and the fallback at 0x4201b929) reads x = [sp+0x170c], y = [sp+5888],
    #     w = [sp+0x16e0] and h = a7 to position the card and fill the x/y/w/h arrays at S+0x18b0.. that
    #     the draw uses. Just before that split (0x4201b16d) a second trampoline in the unreachable block
    #     replays the 4 displaced instructions and overrides them: x 0, y 288, 360 x 72. a8 and a12 are
    #     reloaded on both paths before use.
    geo = [('l32r', 'a8', 0x4200195C),          # displaced: a8 = 0x16dc
           ('add.n', 'a9', 'a10', 'a9'),        # displaced
           ('add.n', 'a8', 'a8', 'a1'),         # displaced
           ('s32i.n', 'a9', 'a8', 0),           # displaced
           ('l32r', 'a8', 0x42001994),          # 0x170c: x
           ('add.n', 'a8', 'a8', 'a1'),
           ('movi.n', 'a12', 0),
           ('s32i.n', 'a12', 'a8', 0),
           ('addmi', 'a8', 'a1', 5888),         # y
           ('movi', 'a12', 288),
           ('s32i.n', 'a12', 'a8', 0),
           ('l32r', 'a8', 0x42001954),          # 0x16e0: w
           ('add.n', 'a8', 'a8', 'a1'),
           ('movi', 'a12', 360),
           ('s32i.n', 'a12', 'a8', 0),
           ('movi.n', 'a7', 72),                # h
           ('j', 0x4201B176)]
    code, _ = assemble(geo, 0x42017F0C)
    assert 0x42017F0C + len(code) <= 0x42017F47, 'trampoline area overflow'
    assert len(code) == 41
    app.patch(0x42017F0C, bytes.fromhex('039921806820bd02ad06813ba1e00800dc4a8851a11aa63a884048e240d4b098212831aadd060a001b'), code, 'card geometry trampoline (unreachable block)')
    app.patch(0x4201B16D, bytes.fromhex('81fb999a9a1a889908'),
              assemble([('j', 0x42017F0C), ('nop',), ('nop',)], 0x4201B16D)[0], 'card placement: bottom band 0,288 360x72')

    # 5b. Draw: the card draw callback 0x42015780(layer, i) becomes a stub that calls card_draw(layer, i).
    #     Its literal sits in the stub; the rest of the stock body is unreachable. Line 1 shows the route
    #     with the stock flag images and the cached route's city names (route_lookup 0x4200d308).
    stub, _ = assemble([('entry', 'a1', 32), ('j', 0x4201578C), ('bytes', b'\0\0'),
                        ('word', syms['card_draw']),                # 0x42015788
                        ('l32r', 'a8', 0x42015788), ('mov.n', 'a10', 'a2'), ('mov.n', 'a11', 'a3'),
                        ('callx8', 'a8'), ('retw.n',)], 0x42015780)
    app.patch(0x42015780, bytes.fromhex('36e104710faf9183af3a879a88820800226188165875b182'), stub,
              'card draw -> card_draw (compact bottom card)')

    # 5c. Short press while the stock card is on: patch 2a's block (0x42017ed8, 17 bytes) jumps to
    #     press_tramp (card.c) in the handler's own window. press_shown() cycles route view -> callsign view
    #     -> no info (deadline 0, card mode kept on so the route lookups go on) -> route view; for the
    #     last step the trampoline continues into the stock "show list[0]" path (0x42017f47, patch 2b), so
    #     the card always opens on the aircraft that is closest at that moment.
    press, _ = assemble([('j', 0x42017EE0), ('bytes', b'\0'),
                         ('word', syms['press_tramp']),              # 0x42017edc
                         ('l32r', 'a8', 0x42017EDC), ('jx', 'a8'), ('bytes', b'\0\0\0')], 0x42017ED8)
    assert len(press) == 17
    app.patch(0x42017ED8, code_2a, press, 'short press while card on: route -> callsign -> no info -> closest')

    # 7. Top badge: the stock badge draw 0x42015350(layer) (status, aircraft count, clock, map status in a
    #    220 x 30 pill) becomes a stub calling badge_draw(layer) (card.c): the clock alone, centred, in a
    #    pill sized to it. Both callers (the badge object's draw event and the radar painter) go through it.
    badge, _ = assemble([('entry', 'a1', 32), ('j', 0x4201535C), ('bytes', b'\0\0'),
                         ('word', syms['badge_draw']),               # 0x42015358
                         ('l32r', 'a8', 0x42015358), ('mov.n', 'a10', 'a2'),
                         ('callx8', 'a8'), ('retw.n',)], 0x42015350)
    assert len(badge) == 22
    app.patch(0x42015350, bytes.fromhex('36a1038122b022616082086b7119b0dc988166b06169'), badge,
              'top badge -> badge_draw (clock only, centred)')

    # 8. Route lines (route.c): the radar painter 0x42016f98 draws into a canvas and starts with
    #    "lv_canvas_init_layer(canvas a2, &layer a5) (0x4203e4cc); t = esp_timer_get_time()" (0x42016fd5).
    #    That becomes route_hook(canvas, &layer), which makes the same call, draws the selected aircraft's
    #    route lines into that layer (under the trails and planes), and returns the time. Drawing with a2
    #    (the canvas object) as the layer crashed LVGL (p15-p17).
    #    Its literal sits in the badge function's dead body (patch 7 left 0x42015366.. unreachable).
    app.patch(0x42015368, bytes.fromhex('61668165'), struct.pack('<I', syms['route_hook']), 'route_hook literal (dead badge body)')
    hook, _ = assemble([('mov.n', 'a10', 'a2'), ('mov.n', 'a11', 'a5'), ('l32r', 'a8', 0x42015368),
                        ('callx8', 'a8'), ('nop',)], 0x42016FD5)
    assert len(hook) == 13
    app.patch(0x42016FD5, bytes.fromhex('ad02bd05254f278115a4e00800'), hook, 'painter start (canvas layer init) -> route_hook (route lines)')

    # 9. Stock route line off. For each slot with the flag byte 0x3fca6878[48 + i] set, the painter draws
    #    the segment at 0x3fca5868 + 16 i: for the selected aircraft a solid gold line with a dot at each
    #    end (origin side of the dial -> destination end), else a thin teal one. It doubled route.c's
    #    dashed destination line. Skip the block (0x42017335: beqz flag -> always jump past it).
    app.patch(0x42017335, bytes.fromhex('16e816'), assemble([('j', 0x420174A7)], 0x42017335)[0], 'stock route line: never drawn')

    # 10. Fetch beyond the dial (fetch.c): the request radius and the parser's distance cut-off both get
    #     range + min(range, 6 nm), so aircraft enter from off-screen with a recorded track. The fetch task
    #     0x420083c0 reaches the code area through two literals of the dead badge / card bodies (patches 5b
    #     and 7 left them unreferenced): 0x42001510 (was only used at 0x42015407) and 0x42001514 (0x4201542b).
    app.patch(0x42001510, bytes.fromhex('7c27133c'), struct.pack('<I', syms['fetch_dist']), 'fetch_dist literal (dead badge literal)')
    app.patch(0x42001514, bytes.fromhex('8427133c'), struct.pack('<I', syms['fetch_range']), 'fetch_range literal (dead badge literal)')
    app.patch(0x42008606, bytes.fromhex('812ddf'), assemble([('l32r', 'a8', 0x42001510)], 0x42008606)[0],
              'request radius: __extendsfdf2(range) -> fetch_dist(range)')
    rng, _ = assemble([('l32r', 'a8', 0x42001514), ('l32r', 'a10', 0x42000920), ('add.n', 'a10', 'a10', 'a1'),
                       ('callx8', 'a8'), ('mov.n', 'a9', 'a10'),
                       ('nop.n',), ('nop.n',), ('nop.n',), ('nop.n',)], 0x42008681)
    assert len(rng) == 21, len(rng)
    app.patch(0x42008681, bytes.fromhex('817fe0a22824b2282592282681a4e01a88a908b918'), rng,
              'parser cut-off: lon -> [sp+0x14a0], a9 = fetch_range()')
    #     The radar update (0x4201858c, map projection path) then skipped every aircraft more than 172 px
    #     from the centre (0x42019002: 172.0 < r -> 0x4201bdda, next record), so the wider fetch never got a
    #     slot. Keep them: off-dial positions are clipped by the canvas / round screen, and route.c records
    #     their track before they enter.
    app.patch(0x4201900B, bytes.fromhex('760002'), assemble([('j', 0x42019011)], 0x4201900B)[0],
              'radar update: keep aircraft beyond the dial (no 172 px skip)')
    #     It also clamped every aircraft's screen position into x 34..326, y 35..325 (0x42019c7b) before
    #     writing the slot's position / target, so planes beyond the dial sat pinned to that box and their
    #     recorded track ran along its edge. Use the unclamped values (callers only compare them or feed the
    #     stock trail; nothing indexes with them).
    for pc, old, new in ((0x42019C7E, '90aa43', ('mov', 'a10', 'a10')), (0x42019C84, '809943', ('mov', 'a9', 'a8')),
                         (0x42019C89, '808a53', ('mov', 'a8', 'a10')), (0x42019C95, '808953', ('mov', 'a8', 'a9'))):
        app.patch(pc, bytes.fromhex(old), assemble([new], pc)[0], 'radar update: no screen-box clamp')

    # 11. Aircraft photo on the callsign page (photo.c).
    # 11a. The stock route task's idle loop ends with vTaskDelay(250) at 0x4200c555: call photo_tick(250)
    #      instead (delays, then downloads / decodes a photo if one is needed). Literal: 0x42001528, only
    #      used by the dead badge body (0x42015470).
    app.patch(0x42001528, bytes.fromhex('90ff143c'), struct.pack('<I', syms['photo_tick']), 'photo_tick literal (dead badge literal)')
    app.patch(0x4200C558, bytes.fromhex('81d8ce'), assemble([('l32r', 'a8', 0x42001528)], 0x4200C558)[0],
              'route task idle: vTaskDelay -> photo_tick')
    # 11b. The painter blits each cached card with lv_draw_image(layer, dsc, area) at 0x42016051. Go through
    #      photo_blit (same call, then the photo) via a trampoline in the dead stock card body.
    blit, _ = assemble([('entry', 'a1', 32), ('j', 0x420157CC), ('bytes', b'\0\0'),
                        ('word', syms['photo_blit']),               # 0x420157c8
                        ('l32r', 'a8', 0x420157C8), ('mov.n', 'a10', 'a2'), ('mov.n', 'a11', 'a3'),
                        ('mov.n', 'a12', 'a4'), ('callx8', 'a8'), ('retw.n',)], 0x420157C0)
    assert len(blit) == 26, len(blit)
    app.patch(0x420157C0, bytes.fromhex('aaa7b2618992618b82618a280a371c0882056b56580606220025')[:26], blit,
              'card blit trampoline (dead card body)')
    app.patch(0x42016051, bytes.fromhex('a52a17'), assemble([('call8', 0x420157C0)], 0x42016051)[0],
              'painter card blit -> photo_blit')

    # 12. Radar sweep. The frame renderer (0x4201f6f4) draws the sweep into the front buffer, then copies the
    #     clean frame back over the old 220 x 30 badge rect (DROM 0x3c1f9cc4 = 70,33..289,62) with
    #     0x4201f598(area) at 0x4201ffe7, so the sweep skipped that strip. badge_restore narrows the area to
    #     the clock pill first. Trampoline after 11b's, in the dead card body.
    rest, _ = assemble([('entry', 'a1', 32), ('j', 0x420157E8), ('bytes', b'\0\0'),
                        ('word', syms['badge_restore']),            # 0x420157e4
                        ('l32r', 'a8', 0x420157E4), ('mov.n', 'a10', 'a2'), ('callx8', 'a8'), ('retw.n',)],
                       0x420157DC)
    assert len(rest) == 22, len(rest)
    app.patch(0x420157DC, bytes.fromhex('a2619116dafe82056b92d72262c110a2a14042291aaa'), rest,
              'badge restore trampoline (dead card body)')
    app.patch(0x4201FFE7, bytes.fromhex('255bff'), assemble([('call8', 0x420157DC)], 0x4201FFE7)[0],
              'renderer badge restore -> badge_restore')

    # 6. Implausible routes. The route task 0x4200c43c drops an adsb.lol routeset answer whose "plausible"
    #    is 0 (0x4200c72a: j 0x4200cf09) and, with no other source agreeing, reports "no validated route".
    #    Keep it instead: note the callsign (route_unverified, card.c shows a "?") and go on parsing as
    #    for a plausible route (0x4200c72d). The trampoline uses the rest of patch 2b's unreachable block.
    unv, _ = assemble([('bytes', b'\0\0\0'),
                       ('word', syms['route_unverified']),           # 0x42017f38
                       ('l32r', 'a8', 0x42017F38), ('mov.n', 'a10', 'a5'), ('callx8', 'a8'),
                       ('j', 0x4200C72D)], 0x42017F35)
    assert 0x42017F35 + len(unv) == 0x42017F47, hex(len(unv))
    app.patch(0x42017F35, bytes.fromhex('339b223794d698212831d112a60c04460500'), unv, 'implausible route: note callsign, keep route')
    app.patch(0x4200C72A, bytes.fromhex('c6f601'), assemble([('j', 0x42017F3C)], 0x4200C72A)[0],
              'routeset plausible == 0: keep the route (marked "?")')


def main():
    out_path = sys.argv[1] if len(sys.argv) > 1 else os.path.join(ROOT, 'patcher/out', f'radar21en-{VERSION}.bin')
    data = open(STOCK, 'rb').read()
    if hashlib.sha256(data).hexdigest() != STOCK_SHA256:
        sys.exit('stock image does not match the expected V0.4.49 SHA-256')
    app = App(data)
    print(f'patching {os.path.basename(STOCK)} -> {VERSION}')
    apply_patches(app)
    app.set_version(VERSION)
    out = app.rehash()
    os.makedirs(os.path.dirname(out_path), exist_ok=True)
    open(out_path, 'wb').write(out)
    print(f'wrote {out_path} ({len(out)} bytes), embedded SHA-256 {out[-32:].hex()}')


if __name__ == '__main__':
    main()
