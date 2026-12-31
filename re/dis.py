"""dis.py START [END]  - disassemble the app image (RADAR_APP or app449.bin) with the ESP-IDF objdump, annotating l32r literals."""
import glob, os, re, struct, subprocess, sys, tempfile
HERE = os.path.dirname(os.path.abspath(__file__))
data = open(os.environ.get('RADAR_APP', os.path.join(HERE, 'app449.bin')), 'rb').read()
segs, o = [], 24
for _ in range(data[1]):
    a, l = struct.unpack('<II', data[o:o + 8]); segs.append((a, l, o + 8)); o += 8 + l
def rd(a, n):
    for s, l, f in segs:
        if s <= a and a + n <= s + l: return data[f + a - s:f + a - s + n]
def note(v):
    if 0x3c130020 <= v < 0x3c230000:
        for s, l, f in segs:
            if s <= v < s + l:
                t = data[f + v - s:f + v - s + 60].split(b'\0')[0]
                if len(t) >= 3 and all(32 <= c < 127 for c in t): return ' "%s"' % t.decode()
    return ''
OBJ = sorted(glob.glob(os.path.expanduser('~/.espressif/tools/xtensa-esp-elf/*/xtensa-esp-elf/bin/xtensa-esp32s3-elf-objdump')))[-1]
def dis(a, e):
    with tempfile.NamedTemporaryFile(suffix='.bin') as t:
        t.write(rd(a, e - a)); t.flush()
        out = subprocess.run([OBJ, '-D', '-b', 'binary', '-m', 'xtensa', f'--adjust-vma={a:#x}', t.name], capture_output=True, text=True, check=True).stdout
    for l in out.splitlines():
        if not re.match(r'\s*[0-9a-f]+:\t', l): continue
        m = re.search(r'l32r\s+a\d+, (0x)?([0-9a-f]+)', l)
        if m:
            b = rd(int(m.group(2), 16), 4)
            if b: v = struct.unpack('<I', b)[0]; l += f'   ; = {v:#010x}{note(v)}'
        yield l
if __name__ == '__main__':
    a = int(sys.argv[1], 16); e = int(sys.argv[2], 16) if len(sys.argv) > 2 else a + 0x100
    print('\n'.join(dis(a, e)))
