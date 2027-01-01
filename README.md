# Radar360 firmware patches

Patches for the stock firmware of the GeekMagic **Radar360** (`radar21en`, ESP32-S3, 360×360 round display).
This is not a rewrite. `patcher/patch.py` takes the official **V0.4.49** app image, patches the radar view in
place, adds new code to the end of the code segment, re-signs the image, and writes a `.bin` that the stock
web updater accepts. Onboarding, the web admin, weather view and long-press view switching are all stock.

<p align="center">
  <a href="docs/demo.mp4"><img src="docs/demo.webp" width="400" alt="Radar360 with the patched firmware: a plane landing in Budapest moves smoothly along its flown track, with the route card at the bottom"></a>
  <img src="docs/photo.jpg" width="400" alt="Callsign page: aircraft photo above the card, altitude in km, speed and distance">
</p>
<p align="center"><sub>Left: route page and flown track (<a href="docs/demo.mp4">video</a>). Right: callsign page with the aircraft photo.</sub></p>

## What changes

- **No more freezes.** Stock sends a User-Agent that adsb.fi blocks, then falls back to adsb.lol and runs out
  of its daily quota within an hour. The patch sends an honest User-Agent and also scans all Wi-Fi channels,
  so the device joins the strongest access point.
- **Smooth motion.** Planes move by dead reckoning between position updates, like FlightRadar24.
- **Wider fetch radius.** Planes are fetched beyond the edge of the dial, so they fly in from off-screen with
  their track already recorded.
- **Bottom info card.** A short press cycles *no info → route → callsign*.
  - The card follows the closest plane, but only once that plane is on the dial.
  - Route page: airline logo, flags, and city names. Names are shortened or switched to airport codes when they
    don't fit.
  - Callsign page: shows a photo of the aircraft.
  - Line 2: altitude (km, or m below 1 km), speed and live distance, always with units.
- **Route lines.** The plane's flown track is drawn as a solid line, and a dashed great-circle line runs to
  the destination.
- **Clock badge.** The top badge shows only the clock. The radar sweep now covers the area the old badge
  used to block.

## Changes in detail

All addresses are virtual addresses in the stock V0.4.49 image. `patch.py` checks the original bytes at
each one before it writes, and prints this list as it builds. The comments in `patch.py` give the reasoning
behind each patch.

### Binary patches to stock code

| # | Address | Stock behaviour | Patched behaviour |
| --- | --- | --- | --- |
| 1 | `0x3c130918` | User-Agent `radar21en/1.0`. adsb.fi answers 403, the fallback to adsb.lol hits its 500/day per-IP limit (429), and the radar freezes. | User-Agent `RD03-personal` (same length). adsb.fi answers again. |
| 2a | `0x42017ed8` | Short press with the card shown advances to the next aircraft. | Short press hides the card. Later replaced by 5c. |
| 2b | `0x42017ef6`, `0x42017f4f` | Short press with the card hidden selects the next list entry. | Selects `list[0]`. The list is sorted by distance, so that's the closest plane. |
| 2c | `0x42017e11`, `0x4201809a`, `0x42018591`, `0x42001784` | The card hides after `aircraft_card_seconds` (default 8 s). | The card never auto-hides: the default rises to 74 h and is always used. |
| 3 | `0x420063ab` | Wi-Fi joins the first access point it finds with the SSID, even a weak one. | Scans all channels (`scan_method = ALL_CHANNEL`, sorted by signal) and joins the strongest. |
| 4 | `0x42016ad7` (via `0x42017efc`) | The motion smoother eases each plane to its last fix within about 0.5 s, then the plane sits still until the next update (about 10 s). | Calls `dr_tick()` first, which moves each target along the plane's track at ground speed. |
| 5a | `0x4201b16d` (via `0x42017f0c`) | The card is about 156×170 px and placed in a free spot over the radar. | The card is a fixed 360×72 band at y = 288, the bottom 20%. |
| 5b | `0x42015780` | Stock card draw (callsign, badge, type, ALT/SPD block, HDG, route). | Stub calling `card_draw()` for the compact card. |
| 5c | `0x42017ed8` | Short press (after patch 2a): hide. | `press_tramp`: no info → route → callsign → no info, reselecting the closest plane. |
| 7 | `0x42015350`, `0x42015368` | Top badge shows status, aircraft count, clock and map status. | `badge_draw()`: just the clock, centred in a pill fitted to its width. |
| 8 | `0x42016fd5` | The painter starts with `lv_canvas_init_layer`. | `route_hook()` does the same, then draws the route lines under the planes. |
| 9 | `0x42017335` | The painter draws its own straight gold route segment for the selected slot. | Never drawn. It duplicated the dashed line. |
| 10 | `0x42001510`, `0x42001514`, `0x42008606`, `0x42008681` | Fetch radius and parser cut-off both equal the radar range. | Both use range + min(range, 6 nm) via `fetch_dist()` / `fetch_range()`. Literals sit in the dead badge code. |
| 10b | `0x4201900b` | The radar update skips aircraft more than 172 px from centre. | Keeps them, so tracks start off-screen. |
| 10c | `0x42019c7e`, `0x42019c84`, `0x42019c89`, `0x42019c95` | Screen positions are clamped to x 34..326, y 35..325, which pins off-dial planes to the box edge. | No clamp. The round glass clips them. |
| 11a | `0x4200c558`, `0x42001528` | The route task's idle loop calls `vTaskDelay(250)`. | Calls `photo_tick(250)`, which downloads and decodes the photo, then delays. |
| 11b | `0x42016051` (via `0x420157c0`) | The painter blits the cached card with `lv_draw_image`. | `photo_blit()`: the same blit, plus the photo on the callsign page. |
| 12 | `0x4201ffe7` (via `0x420157dc`) | The frame renderer restores the clean frame over the old 220×30 badge rect `(70,33)-(289,62)`, which erases the sweep there. | `badge_restore()` shrinks the rect to the clock pill. |
| 6 | `0x4200c72a`, `0x42017f35` | An adsb.lol routeset answer with `plausible: 0` is dropped ("no validated route"). | The route is kept. `route_unverified()` notes the callsign and the card shows a `?`. |
| – | `0x42123d00` | End of the IROM segment (`0x42123cf8`). | About 48 KB of new code and constants appended, ending below `0x42130000`. |
| – | app descriptor | Version `V0.4.49`. | Version `0.4.49-pNN`. The checksum and appended SHA-256 are recomputed. |

Trampolines live in stock code that the patches made unreachable: the old short-press block
`0x42017ef9..0x42017f46`, the old card body `0x420157da..0x42015eec`, and the old badge body and literals.

### New code (`patcher/cave/`)

- **`dr.c`, `dr_tick()`:** keeps each slot's last reported fix. Sets the target to fix + velocity × (time
  since the fix + a small lead), so the stock easing follows a moving target.
- **`card.c`:**
  - `card_draw()` draws the bottom card in three centred lines, each sized to the screen's chord at its height:
    - Line 1: logo, flag, origin ▶ flag, destination. It falls back through these steps until the line fits:
      1. cities at 18 px;
      2. cities at 16 px;
      3. first word of each city;
      4. the same without the logo;
      5. IATA codes.

      City names are transliterated from UTF-8 to ASCII (Kraków → Krakow), since the fonts are ASCII only.
      Callsign page: logo and callsign.
    - Line 2: altitude, speed and distance, with the gaps and font size narrowed until the units fit.
      The distance is live: it follows the plane's dead-reckoned position instead of waiting about 10 s for
      the next data update (see `dist_fix()` / `dist_tick()` below).
      Altitude reads like `11.0 km` (metres below 1 km) when the device is set to metric.
    - Line 3: aircraft type and airline.
  - `auto_card()` (auto-follow): selects the closest plane at most once a second, only once it is within
    176 px of the centre (on the dial). It hides the card when the selected plane goes beyond 186 px.
  - `press_shown()` cycles the short-press states. `route_unverified()` keeps a ring of routes marked `?`.
  - `badge_draw()` / `badge_restore()` draw the clock badge and limit the renderer's restore area to it.
  - `dist_fix()` / `dist_tick()` (live distance): at each new fix, the stock distance text is paired with
    the fix's radius in pixels to get the scale (display units per pixel; the map projection doesn't use
    167 px per range). On every smoother tick, the selected plane's drawn radius is turned into tenths, and
    the card is re-rendered whenever the shown value changes.
- **`route.c`:**
  - `trk_fix()` records each plane's flown track on the device (in RTC memory, with a speed gate against
    jumps).
  - `route_hook()` draws the selected plane's track as a solid line, then a dashed great-circle line to the
    destination airport. The line ends at the airport with a dot if the airport is on the dial, otherwise at
    the dial's edge. Airport coordinates come from the stock route cache.
- **`fetch.c`:** `fetch_dist()` / `fetch_range()` widen the request radius and the parser cut-off.
- **`photo.c`, `photo_tick()` / `photo_blit()`:** on the callsign page, fetches a thumbnail for the
  selected plane's ICAO hex from `airport-data.com` (`ac_thumb.json`). It decodes the baseline JPEG with the
  ROM TJpgDec, scales it to 100×60, and caches results (including "no photo") for 8 aircraft in PSRAM.
- **`logos_data.c`:** 137 airline logos (20×20, 16 colours) and the Latin-1/Latin Extended-A →
  ASCII table, kept in the code area and read through the data-bus alias.

**Network:** the only new outside service is airport-data.com, for photos, and only while the callsign page
is showing. Flight data and routes still come from the stock sources (adsb.fi, adsb.lol, adsbdb, hexdb).

### Version history

| Version | Change |
| --- | --- |
| p1 | User-Agent fix (radar no longer freezes). |
| p2–p3 | Short press toggles the closest plane's card; card never auto-hides; all-channel Wi-Fi scan. |
| p4 | Dead reckoning. |
| p5–p7 | Compact card in the bottom band; route shown on the card. |
| p8–p12 | Airline logos, flags, city names; three-state short press; implausible routes kept with `?`. |
| p13–p14 | Clock-only top badge. |
| p15–p19 | Route lines on the map. The p15–p17 builds crashed LVGL, which p19 fixed by drawing into the canvas layer. |
| p20–p22 | Recorded flown track with dashed great-circle line to the destination; bogus segments fixed. |
| p23–p24 | Wider fetch radius; aircraft beyond the dial kept; distance units from the device config. |
| p25–p27 | Badge and card tweaks. |
| p28 | Screen-box clamp removed, so off-dial planes and tracks continue past the edge. |
| p29–p30 | Line 2 narrows its gaps so the distance unit is never clipped. |
| p31 | Aircraft photo on the callsign page. |
| p32 | Sweep covers the old badge area; city-name fit cascade and transliteration; line 2 fit cascade. |
| p33 | Altitude in km; auto-follow only selects a plane once it is on the dial. |
| p34 | Distance on the card updates continuously as the plane moves. |

## Install a prebuilt image

1. Download `radar21en-0.4.49-pNN.bin` from [Releases](../../releases). Check it against the `.sha256` file.
2. In the device's web admin, turn **auto-update off**. Otherwise the next stock update overwrites the patch.
3. Upload the image. The stock updater has no authentication and only checks that the project name is
   `radar21en`:

   ```sh
   curl -X POST -H 'Content-Type: application/octet-stream' \
        --data-binary @radar21en-0.4.49-p34.bin http://<device-ip>/api/ota
   ```

   The device reboots into the new image. This takes about 30 seconds.
4. Check that it took:

   ```sh
   curl -s http://<device-ip>/api/status | python3 -m json.tool
   ```

   `version` should read `0.4.49-p34`, and `boot_healthy` should turn `true` after about 35 seconds.

### Safety net and going back to stock

- An image that crashes before it reports `boot_healthy` makes the bootloader roll back to the previous slot
  on the next reset.
- An image that is healthy at first but crashes later stays put. Recover it by uploading a known-good image
  (stock or an earlier patch) in a retry loop, in the gap between crashes.
- **Back to stock:** upload the official image the same way. You can download it from
  `https://ota.geekmagic.cc/files/radar21en/radar21en/radar21en-V0.4.49.bin`.

## Build from source

### Requirements

- Python 3.9 or later (standard library only)
- [ESP-IDF](https://docs.espressif.com/projects/esp-idf/) 5.5 installed in `~/esp/esp-idf`. The build uses
  two parts of it:
  - the Xtensa toolchain (`xtensa-esp32s3-elf-gcc`, built with esp-14.4.0), taken from `PATH` or
    `~/.espressif/tools/xtensa-esp-elf/`;
  - the ROM linker script `components/esp_rom/esp32s3/ld/esp32s3.rom.libgcc.ld`.
- The official V0.4.49 image, saved as `backups/official/radar21en-V0.4.49.bin`. It is not in the repo
  because it is vendor firmware. `patch.py` checks its SHA-256
  (`6b31cfad252c1d757c96f9ebed7180e0a52f9a55fb16de0a27213a266e0a0220`).

  ```sh
  mkdir -p backups/official
  curl -fo backups/official/radar21en-V0.4.49.bin \
       https://ota.geekmagic.cc/files/radar21en/radar21en/radar21en-V0.4.49.bin
  ```

### Build

```sh
python3 -I patcher/patch.py              # writes patcher/out/radar21en-<VERSION>.bin
python3 -I patcher/patch.py out.bin      # or to a path of your choice
```

The build:

1. checks the stock image;
2. compiles `patcher/cave/*.c` with `-Os -Werror`;
3. links the result at `0x42123D00`, the end of the stock IROM segment, which must stay below `0x42130000`;
4. applies each binary patch, checking the original bytes first;
5. sets the version string and fixes the image checksum and appended SHA-256.

The output is byte-for-byte reproducible.

To release a new version, bump `VERSION` in `patcher/patch.py` first.

Debug builds set an environment variable when running `patch.py`: `CARD_DEBUG`, `ROUTE_DEBUG`, `TRK_DEBUG` or
`PHOTO_DEBUG` (all `=1`), or `ROUTE_OFF=1`. These builds write their diagnostics into `route_last_result` in
`/api/status`, since there's no serial console without opening the case.

### Airline logos

`patcher/cave/logos_data.c` is generated. To change the logo set, edit `patcher/logos/airlines.txt` and add
PNGs to `patcher/logos/png/<ICAO>.png`, then run `python3 patcher/logos/build_logos.py`, which needs Pillow.
Each logo is 20×20 px with a 16-colour palette and takes 264 bytes of the limited code space.

## Repository layout

| Path | What |
| --- | --- |
| `patcher/patch.py` | The patcher. Each patch has a comment explaining what it changes and why. |
| `patcher/cave/` | New C code: `card.c` (card, auto-follow, badge), `dr.c` (dead reckoning), `route.c` (tracks and route lines), `fetch.c` (fetch radius), `photo.c` (aircraft photo), `cave.ld` (stock symbol addresses). |
| `patcher/vendor/xasm.py` | Small Xtensa assembler used for trampolines. |
| `patcher/logos/` | Logo list, source PNGs, and the converter. |
| `re/` | Reverse-engineering helpers: `dis.py` disassembler, `app2elf.py`, xref scripts, Ghidra scripts, and decompiled stock functions in `re/dec/`. |
| `backup-fw/` | A one-shot ESP-IDF app, uploaded through `/api/ota`, that dumps the full flash and the stock app over HTTP, then rolls back to stock. Needs a git-ignored `main/wifi_secret.h`. |
| `tools/backup.sh` | Pulls and checks a backup from `backup-fw`. |

Not tracked: firmware images (`*.bin`/`*.elf`), device backups (`backups/`, which contain Wi-Fi credentials), the
Ghidra project, and build output.

## Porting to a newer stock release

Every patch is tied to V0.4.49 addresses, and `patch.py` refuses any other image. For a new stock release:

1. Diff it against 0.4.49 (`re/app2elf.py` plus Ghidra).
2. Move each patch address and `cave/cave.ld` symbol to its new location.
3. Update `STOCK` and `STOCK_SHA256`.
