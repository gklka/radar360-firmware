#!/usr/bin/env python3
"""Wrap an ESP32-S3 app image's segments in a minimal ELF32 (Xtensa) for Ghidra.
Usage: app2elf.py app.bin app.elf"""
import struct
import sys


def segments(d):
    assert d[0] == 0xE9
    pos, out = 24, []
    for _ in range(d[1]):
        a, l = struct.unpack('<II', d[pos:pos + 8])
        out.append((a, d[pos + 8:pos + 8 + l]))
        pos += 8 + l
    return out


def main(src, dst):
    d = open(src, 'rb').read()
    segs = [(a, b) for a, b in segments(d) if a < 0x50000000]  # skip RTC scratch
    entry = struct.unpack('<I', d[4:8])[0]
    ehsize, phsize = 52, 32
    data_off = ehsize + phsize * len(segs)
    ph, blob = b'', b''
    for a, b in segs:
        exec_ = 0x42000000 <= a < 0x44000000 or 0x40370000 <= a < 0x403E0000
        flags = 5 if exec_ else 6  # R+X or R+W
        ph += struct.pack('<IIIIIIII', 1, data_off + len(blob), a, a, len(b), len(b), flags, 4)
        blob += b
        blob += b'\0' * ((-len(blob)) % 4)
    eh = struct.pack('<16sHHIIIIIHHHHHH', b'\x7fELF\x01\x01\x01' + b'\0' * 9, 2, 94, 1, entry, ehsize, 0, 0,
                     ehsize, phsize, len(segs), 40, 0, 0)
    open(dst, 'wb').write(eh + ph + blob)
    for a, b in segs:
        print(f'  0x{a:08x} +0x{len(b):x}')


if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
