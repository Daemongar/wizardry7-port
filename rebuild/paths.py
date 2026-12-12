# paths.py : the folders of ../paths.cfg, e.g. paths.GAME
import os, re
_f = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'paths.cfg')
if not os.path.exists(_f): raise SystemExit('paths.cfg is missing: copy paths.example.cfg to paths.cfg and set the folders')
globals().update(re.findall(r'^(\w+)="([^"]*)"', open(_f).read(), re.M))
