import re, os, sys, json
C='/home/claude/repo/codebase'
ORDER = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'ch1_story_order.txt')).read().split()
PNAME={'CADMUS':'Cadmus','EDEN':'Eden','KIMARIS':'Kimaris','AMBROSE':'Ambrose','OSRID':'Nomad','GLAIVE':'Glaive','LOULAN':'Loulan','BARADUS':'Baradus','URBANUS':'Urbanus'}
def blocks(s):
    # split pory into top-level blocks name->body
    out={}; 
    for m in re.finditer(r'^(script|text|movement|mart|mapscripts)\s+(\w+)[^\n]*\{', s, re.M):
        start=m.end(); depth=1; i=start
        while depth and i<len(s):
            if s[i]=='{': depth+=1
            elif s[i]=='}': depth-=1
            i+=1
        out[m.group(2)]=(m.group(1), s[start:i-1])
    return out
def reachable(mapname, bl):
    roots=set()
    jp=os.path.join(C,'data/maps',mapname,'map.json')
    if os.path.exists(jp):
        m=json.load(open(jp))
        for k in ('object_events','coord_events','bg_events'):
            for e in m.get(k,[]) or []:
                if e.get('script'): roots.add(e['script'])
    for n,(kind,body) in bl.items():
        if kind=='mapscripts': roots.add(n)
    seen=set(); stack=list(roots)
    while stack:
        n=stack.pop()
        if n in seen or n not in bl: 
            seen.add(n); continue
        seen.add(n)
        for ident in re.findall(r'\b([A-Za-z_]\w+)\b', bl[n][1]):
            if ident in bl and ident not in seen: stack.append(ident)
    return seen
def texts(body):
    out=[]; spk=None
    for line in body.split('\n'):
        m=re.search(r'showportrait\(PORTRAIT_(\w+)',line)
        if m: spk=PNAME.get(m.group(1), m.group(1).title())
        m=re.search(r'speakername\("([^"]*)"\)',line)
        if m: spk=m.group(1)
        if re.search(r'speakername\(NULL\)|hideportrait',line): spk=None
        for t in re.findall(r'format\("((?:[^"\\]|\\.)*)"',line)+re.findall(r'(?:msgbox|message)\("((?:[^"\\]|\\.)*)"',line):
            out.append((spk,t))
        m=re.search(r'dynmultichoice\(.*?((?:"[^"]*",?\s*)+)\)',line)
        if m: out.append(('[menu]',m.group(1)))
        if 'closemessage' in line: spk=None if not re.search(r'showportrait',line) else spk
    return out
lines=[]; dead=[]
def dump(label, path, mapname=None):
    s=open(path).read(); bl=blocks(s)
    reach=reachable(mapname, bl) if mapname else set(bl)
    lines.append('\n## %s\n'%label)
    for n,(kind,body) in bl.items():
        t=texts(body)
        if not t: continue
        if n not in reach: dead.append('%s:%s (%d lines)'%(label,n,len(t))); continue
        lines.append('[%s]'%n)
        for spk,x in t: lines.append(('  %s: %s'%(spk,x)) if spk else '  %s'%x)
for m in ORDER:
    p=os.path.join(C,'data/maps',m,'scripts.pory')
    if os.path.exists(p): dump(m,p,m)
for p in ['data/scripts/dr_tavern.pory']:
    dump(p, os.path.join(C,p))
open('/tmp/ch1_text.md','w').write('\n'.join(lines))
open('/tmp/ch1_dead.txt','w').write('\n'.join(dead))
print(len(lines), 'dead blocks', len(dead))
