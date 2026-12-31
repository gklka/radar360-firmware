# who references these values via l32r literals: refs.py app.bin 0xVAL...
import sys, bisect
sys.path.insert(0, '/private/tmp/claude-501/s/912598819031/scratchpad/repos/Team-Chopper_radar360-firmware-mods/src/tools')
from xt import *
img = Image(sys.argv[1]); st = sorted(func_starts(img))
for v in sys.argv[2:]:
    v = int(v, 16)
    for la, pcs in find_lit_refs(img, v):
        print(f'0x{v:x} lit@0x{la:x}:', ' '.join(f'{p:x}(f {containing_func(st, p):x})' for p in pcs))
