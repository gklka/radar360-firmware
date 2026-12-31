# string cross-references in a radar21en app image (uses Team-Chopper's xt.py)
import os, sys
sys.path.insert(0, '/private/tmp/claude-501/s/912598819031/scratchpad/repos/Team-Chopper_radar360-firmware-mods/src/tools')
from xt import *
img = Image(os.environ.get('RADAR_APP', '/Users/gk/Developer/Mixed/Radar/re/app449.bin'))
starts = sorted(func_starts(img))
print('segments:', [(hex(a), hex(l)) for a, l, f in img.segs], 'funcs:', len(starts))
for s in sys.argv[1:]:
    for va in find_string(img, s):
        refs = find_lit_refs(img, va)
        print(f'{s!r} @0x{va:x}:', [(hex(la), [(hex(p), hex(containing_func(starts, p) or 0)) for p in pcs]) for la, pcs in refs])
