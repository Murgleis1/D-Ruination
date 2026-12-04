import subprocess,sys
PAIRS = [
 ("Five years ago, our territorial dispute with Kanto", "Seven years ago, our territorial dispute with Kanto"),
 ("Eight winters ago, Champion Rhydia named", "Eight winters ago, the Regent-Queen named"),
 ("Queen-Regent", "Regent-Queen"),
 ("that group in the grey cloaks", "that group in the grey robes"),
 ("at Templar HQ, north of Mirroh", "at the Templar Citadel, north of Mirroh"),
 ("natural immunity to the physical power of Normal and Fighting types", "natural immunity to Normal- and Fighting-type moves"),
 ("with priority due to its unique Prankster ability", "with priority thanks to its Prankster ability"),
 ("Their impunity and lack of respect", "Their impudence and lack of respect"),
 ("It costs ¥2,000.", "It costs two thousand corms."),
 ("You'll need ¥2,000 for that.", "You'll need two thousand corms for that."),
 ("the largest on the first floor", "the largest on the ground floor"),
 ("an honorable discharge", "an honourable discharge"),
 ("waits in the harbor south of your barracks", "waits in the harbour south of your barracks"),
 ("Note its coloring.", "Note its colouring."),
 ("It favors Dragon and Ice moves", "It favours Dragon and Ice moves"),
 ("this walking suit of armor", "this walking suit of armour"),
 ("there are rumors of a piece", "there are rumours of a piece"),
 ("wait for the specter to appear", "wait for the spectre to appear"),
 ("You exorcized it?", "You exorcised it?"),
 ("a decorated warrior of your caliber", "a decorated warrior of your calibre"),
 ("that of a time traveler?", "that of a time traveller?"),
 ("breathing is labored", "breathing is laboured"),
 ("oddly colored", "oddly coloured"),
 ("Now then.... the spirits", "Now then... the spirits"),
 ("Intriguing as that may be.... I do not plan", "Intriguing as that may be... I do not plan"),
 ("Aha...the masked Rainhawk", "Aha... the masked Rainhawk"),
 ("I'll throw you a bone...no pun intended.", "I'll throw you a bone... no pun intended."),
 ("This pink light...I feel", "This pink light... I feel"),
 ("get my hand on it...there!", "get my hand on it... there!"),
 ("Wait.... I think I just saw", "Wait... I think I just saw"),
 ("will open to us....", "will open to us..."),
 ("....first these vermin, now you", "...First these vermin, now you"),
 ("Peace of mind.... I'd almost forgotten", "Peace of mind... I'd almost forgotten"),
 ("more than I could have hoped for Rainhawk.", "more than I could have hoped for, Rainhawk."),
 ("It will raise your level cap and some other minor benefits. See more details on your card.", "It raises your level cap and grants a few lesser privileges besides. Your card holds the details."),
 ("...well I'll be damned, you're that masked war hero", "...Well, I'll be damned, you're that masked war hero"),
 ("We have just recently obtained the level of necessary skill and knowledge to harness Ghost-types in battle", "We have only lately gained the skill and knowledge to command Ghost-types in battle"),
 ("Try the river up Mt. Mirroh one day, they say the Basculin", "Try the river up Mt. Mirroh one day. They say the Basculin"),
 ("Now he floats about it day and night", "Now he floats about his grave day and night"),
]
mode=sys.argv[1]
files=subprocess.run("grep -rlI --include=*.pory --include=*.inc --include=*.h --include=*.c --include=*.json --include=*.txt --include=*.s . -e x 2>/dev/null | grep -v '^./build\\|^./tools\\|^./test'",shell=True,capture_output=True,text=True,cwd='.').stdout.split()
texts={f:open(f,encoding='utf-8',errors='surrogateescape').read() for f in files}
for old,new in PAIRS:
    hits=[(f,t.count(old)) for f,t in texts.items() if old in t]
    print(sum(c for _,c in hits), old[:50], [f for f,_ in hits])
    if mode=='apply':
        for f,_ in hits: texts[f]=texts[f].replace(old,new); open(f,'w',encoding='utf-8',errors='surrogateescape').write(texts[f])
