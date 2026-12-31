import os, sys, bisect
sys.path.insert(0, '/private/tmp/claude-501/s/912598819031/scratchpad/repos/Team-Chopper_radar360-firmware-mods/src/tools')
from xt import *
img = Image(os.environ.get('RADAR_APP', '/Users/gk/Developer/Mixed/Radar/re/app449.bin'))
a = int(sys.argv[1], 16)
if len(sys.argv) > 2: end = int(sys.argv[2], 16)
else:
    starts = sorted(func_starts(img)); end = starts[bisect.bisect_right(starts, a)]
for ins in disasm(img, a, end=end): print(fmt(img, ins))
