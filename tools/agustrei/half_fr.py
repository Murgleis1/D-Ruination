import os, sys
sys.path.insert(0, '/home/claude/repo/tools/odyssey')
import frlib as F, frrender as R
from PIL import Image
for a in sys.argv[1:]:
    addr, name = a.split('=')
    L = F.layout(int(addr, 16)); img = Image.fromarray(R.render(L))
    img.save('/tmp/full_%s.png' % name); img.resize((img.width // 2, img.height // 2), Image.BOX).save('half_%s.png' % name); print(name, L['w'], L['h'])
