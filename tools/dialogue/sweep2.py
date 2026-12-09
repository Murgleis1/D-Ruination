"""Chapter 1 dialogue sweep 2 (docs/ch1_dialogue_sweep_2.md; user 2026-12-08: "come up with revisions for
everything and let me look over it. We'll choose what to commit then."). Kept as the user ruled: Osrid's worry over
Eden in the slip (his fretting is the seed of his feeling for her, shown not told) and the finale's exposition.

Each item is a list of exact replacements in the scripts (old text found once, new text in its place).
    python3 tools/dialogue/sweep2.py check            every old text present exactly once
    python3 tools/dialogue/sweep2.py doc OUT.md       the review: each item's lines as they stand and as revised
    python3 tools/dialogue/sweep2.py apply 1.1a 2.3   apply the chosen items"""
import os, re, sys
M = '/home/claude/repo/codebase/data/maps/'


def box(text):
    return '    msgbox(format("%s"))' % text


ITEMS = [
    ('1.1a', "Glaive's soldier: the tavern song cut (Osrid's fame is recited often enough)", [
        ('HollowHill', "The famous masked war-hero of Sevii beach, as I live and breathe. Every tavern from here to the capital has a song about you.",
         "Well now... if it isn't the oh-so-famous masked hero of the Sevii Islands, as I live and breathe.")]),
    ('1.1b', "Glaive: the discharge recital cut", [
        ('HollowHill', "Nomad... a bastard of that ailing house, and yet somehow a Rainhawk at the age of twenty. Discharged over injuries that prove you shed good blood for this empire... yet now you hide it all behind a mummer's mask.",
         "Nomad... a bastard of that ailing house, and yet miraculously a Rainhawk at the age of twenty. Yet now you hide behind a mummer's mask? You are nothing but a coward.")]),
    ('1.1c', "Ambrose's greeting (when the Rufflet was not brought back): the troubadours cut", [
        ('TemplarCathedral', "Well met, Rainhawk. Your deeds in Sevii were quite a thing if the songs being spun by every troubadour are anything to judge by.",
         "Well met, Rainhawk. I have heard a great deal about you, and not only from the songs.")]),
    ('1.2a', "Cadmus's letter: the mask in one line (Eden and the Tavern sage tell the rest in person); the criers and the notices cut (the dockhands show it)", [
        ('PellucaReflection', "I am told the army gave you a rare mending mask from the Athanto kingdom while your burns heal. Such masks hasten healing and ward off evil. Athanto's enchanters almost never let their work leave the kingdom, and one is worth more than most noble estates, so expect a few stares.\\pWear it well.",
         "I am told that high command has blessed you with a rare mending mask smuggled in from Athanto for your burns.\\pWear it well."),
        ('PellucaReflection', "\\pWord of all this has travelled faster than any ship. Criers have carried the tale of Sevii through every square from Silversun to Rivetshore: the beach, the burns, and the masked soldier made Rainhawk at twenty.\\pNotices bearing a likeness of your mask hang in half the taverns of the Empire, so do not be surprised when strangers know you on sight.",
         "")]),
    ('1.2b', "The lab: the cover story without re-telling the letter", [
        ('PellucaUmbraLab', "But let us return to the present.\\pTo the public, you are Nomad Alban: a Rainhawk, a war hero of the Sevii campaign, and now head of security for the Ministry of Education.\\pThe post will let you travel freely throughout the Empire, and few will interrogate you. If anyone questions your authority, they are questioning MY authority as Vizier of Education. Use it well.",
         "But let us return to the present.\\pIn public you remain Nomad Alban, now head of security for my Ministry. The post lets you travel freely throughout the Empire, and few will question you.\\pIf you are met with any opposition, you can inform the aggressor that they are questioning MY authority as Vizier of Education by doing so. Leverage my name to the best of your ability.")]),
    ('1.3', "The PokéLog: handed over in a line, its purpose kept for the shard briefing (\"as I promised\")", [
        ('PellucaUmbraLab', "Also, before you choose, please take this.\\pYou'll be meeting a great many Pokémon from here on, and you should keep a record of them. I will explain in greater detail later.",
         "Also, before you choose, please take this.\\pThe Log lets you keep a record of every Pokémon you meet. I will tell you why it matters later."),
        ('PellucaUmbraLab', "Every new Trainer is given one. It isn't elaborate, but it will serve us well.\\pWrite down each one you meet, what it is and how it fights, in your own hand. It also holds the latest map of the region, just before the index.",
         "It isn't elaborate, but it holds the latest map of the region, just before the index.")]),
    ('1.4', "What the Trials are for: the shard briefing keeps only the new point", [
        ('PellucaUmbraLab', "Besides serving as a path for you to reveal your identity, and a means to grow into your potential as a Trainer, the Trials are the reason no one will question what a Rainhawk is doing on a mountaintop, and my name never has to come up.\\pA Trial challenger can go almost anywhere he pleases.",
         "They are the reason no one will question what a Rainhawk is doing, even if they are all alone on a forgotten mountaintop or trekking through the depths of the Shadowmarshes in the middle of the night. A Trial challenger can go almost anywhere he pleases with proper identification.")]),
    ('1.6', "The Braviary Pass: Ambrose's two boxes made one", [
        ('PellucaTemplarHall', "Show it to any Templar keeping a Braviary outside a Tavern. For a small offering of fifty corms to the Order, they will fly you to any town you have visited before.\"))\n    closemessage\n    hideportrait\n    speakername(NULL)\n    showportrait(PORTRAIT_AMBROSE, PORTRAIT_EXPR_NEUTRAL)\n    speakername(\"Ambrose\")\n    msgbox(format(\"There is one waiting outside Pelluca's Tavern even now.",
         "Show it to any Templar keeping a Braviary outside a Tavern, and for a small offering they will fly you to any town you have visited.\\pThere is one waiting outside Pelluca's Tavern, in fact.")]),
    ('2.1', "The lab: \"home\" said once", [
        ('PellucaUmbraLab', "It is good to have you home.\\pThe last time you were in Pelluca,", "The last time you were in Pelluca,")]),
    ('2.2a', "The lab: one segue, not two", [
        ('PellucaUmbraLab', "Moving on. You will live among the Academy's students,", "You will live among the Academy's students,")]),
    ('2.2b', "The slip: Kimaris's \"Moving on\" (Cadmus's phrase) changed", [
        ('AncientCormoriaSlip', "Moving on to more pertinent matters. I've noticed that shard of yours", "More to the point, I've noticed that shard of yours")]),
    ('2.3', "The lab: \"Your sister.\" no longer echoes Osrid", [
        ('PellucaUmbraLab', "Your sister. Rhydia has held the Champion title", "Rhydia has held the Champion title")]),
    ('2.4', "The lab: why ten years, in five pages instead of seven", [
        ('PellucaUmbraLab', "Because there was too much back then I didn't know... only that you were the next target.\\pHiding you from your father's assassins required drastic measures. A new identity, a Nomad discarded by the Albans... it was the perfect smokescreen.\\pI meant for you to wait out the danger at a military academy overseas, among the children of minor nobles and soldiers. From there, a quiet commission, or better yet a place in the reserves, where I could keep watch over you and recall you formally when the time was right.\\pSeven years ago, our territorial dispute with Kanto escalated, and you were sent to the front lines. I lost track of you completely until very recently, I am ashamed to admit.\\pBut now... I have a much clearer idea of what is happening in Cormoria, and of those I believe brought about Eldred's demise.\\pThe time was right to bring you home, though I wish to Arceus it were under better circumstances. But... you are here now, and stronger than I could have ever hoped. Your father would be proud.",
         "Because there was too much back then I didn't know... only that you were the next target.\\pHiding you from your father's assassins required drastic measures. A new identity was necessary. I made you a Nomad cast off by the Albans, and it was the perfect smokescreen. You were meant to wait out the danger as a scholarship cadet at a military academy, at most graduating into the logistics divisions and never seeing a battlefield.\\pHowever, our dispute with Kanto became a war, and you were sent to the front lines. I lost track of you completely at that point, and I am ashamed of how long it took to find you again.\\pBut now I have a much clearer idea of who brought about your father's demise. The time was right to bring you home, though I wish to Arceus it were under better circumstances.\\pYou are here now, and stronger than I could have ever hoped. Eldred would be proud.")]),
    ('2.5a', "The shard briefing: the cults, without the hedging", [
        ('PellucaUmbraLab', "There are powerful cults in Cormoria. Two of them want those pieces for reasons I am unsure of, but based on what I have learned in the past decade... they are not planning anything good.\\pIf they reach the shards first... I fear neither of us will like what they awaken.",
         "There are powerful cults in Cormoria. Two of them are hunting those pieces. I do not know why, but I know enough to be afraid.\\pIf they were to assemble the shards into a whole Dreamstone first... I believe the outcome would be catastrophic, no matter what they mean to awaken.")]),
    ('2.5b', "The shard briefing: \"therefore, ultimately\" cut", [
        ('PellucaUmbraLab', "Your second mission, therefore, is ultimately simple. Bring the pieces to me... and do it quietly, without attracting unneeded attention.",
         "So, your second and most critical mission. Gather the shards, bring them to me... and do it quietly.")]),
    ('2.6', "The church: the Templar says the floor is dangerous once, and the blast in two sentences", [
        ('PellucaTemplarHall', "Rainhawk. Mind your step. The foundation has been shattered and you could fall through without a word into the abyss below.",
         "Rainhawk. Mind your step. The floor is broken through, and there is nothing beneath it but a void of ice."),
        ('PellucaTemplarHall', "No, Vizier. The blast tore through the back wall of the cell... and as you can see, it has compounded a large-scale collapse across the entire foundation of the chapel.\\pI had already left the room, thankfully, but I would assume in the aftermath of the blast that she took her Pokémon and all of her things. She likely slipped out the shattered wall in the back before the dust had even settled.",
         "No, Vizier. The blast tore out the back wall of the cell, and the floor went with it.\\pAs soon as the explosion happened, she reclaimed her Pokémon from the enclave near the wall and was gone through a chasm in less than a minute."),
        ('PellucaTemplarHall', "There is nothing comedic about this. The explosion has opened a great chasm into some undiscovered icy hell below, and the air has turned to dead cold since the floor split.\\pThis entire building could fall through at any moment.",
         "There is nothing comedic about this, Rainhawk. The air below has turned deathly cold since the floor split, and this whole building may follow it down.")]),
    ('2.7', "Ambrose's study: \"centuries\" once, and the mountain plan untangled", [
        ('TemplarCathedralStudy', "And to think it all lay right beneath Pelluca, in a shrine older than the Empire itself. Generations of people knelt to Arceus where that altar was sealed long before Cormor ever set foot in this region. This is the first true proof of Arceus that any of us has held in centuries, Rainhawk.",
         "And to think it lay beneath Pelluca all this while, in a shrine older than the Empire itself. This is the first true proof of Arceus that any of us has held, Rainhawk."),
        ('TemplarCathedralStudy', "He has even fought a few of these self-identified Sword Acolytes himself.",
         "He has even fought a few of these Sword Acolytes, as they call themselves."),
        ('TemplarCathedralStudy', "My bishops have counselled me to keep the main company of Templars home this winter in order to secure ourselves from potential invasion. You'll climb without their aid, as I believe their activities may be a ruse in order to draw out my men from our Citadel and leave it unprotected. The man I had stationed near the mountain entrance will let you pass, so you may proceed unhindered for reconnaissance.",
         "My bishops counsel me to keep the Templars home this winter, and I agree with them. I believe the grey robes mean to draw my knights out and leave the Citadel bare.\\pSo you will climb without them. The man at the head of the trail will let you pass.")]),
    ('2.8', "The summit: Urbanus no longer repeats Eden's \"what are you\" beat", [
        ('MirrohPeak', "This... cannot be. What... what are you really? No, WHO are you?", "This... cannot be. What... ARE... you?!!")]),
    ('2.9', "The statue: no \"Could this be...?\" (Cadmus and the rubble keep theirs)", [
        ('PellucaIcePath', "Something fell down out of the ice... Could this be...!!", "Something fell out of the ice...")]),
    ('2.10', "\"Arceus preserve us\" left to Ambrose", [
        ('PellucaTemplarHall', "Arceus preserve us... A shrine to the Lord beneath our very floor, older than the church itself?",
         "A shrine to the Lord beneath our very floor, older than the church itself?"),
        ('TemplarCathedralRegistry', "Arceus preserve us, Loulan's Emergent chick!", "Saints alive, Loulan's Emergent chick!")]),
    ('2.11', "The slip: Osrid's \"resonating\" changed (Kimaris keeps his)", [
        ('AncientCormoriaSlip', "I can feel something from this shard too... it feels as though it is resonating with something to the north. I'll head up that way.",
         "I can feel it from this shard too... a pull, somewhere to the north. I'll head up that way.")]),
    ('2.12', "The chapel: Cadmus's \"As I said\" box cut (he said it two boxes before)", [
        ('PellucaTemplarHall', "    showportrait(PORTRAIT_CADMUS, PORTRAIT_EXPR_NEUTRAL)\n    speakername(\"Cadmus\")\n    msgbox(format(\"As I said, I believe Eden has more value than she yet realises. But that is a matter for another day.\"))\n    closemessage\n    hideportrait\n    speakername(NULL)\n",
         "")]),
    ('2.13', "The chapel: Ambrose's \"I will say it again\" (he had not said it)", [
        ('PellucaTemplarHall', "Save perhaps one. I will say it again: Reid Ashland", "Save perhaps one. Reid Ashland")]),
    ('2.14', "Route 11: Osrid to the farmer, less clerkly", [
        ('Route11', "Did you confirm that these men were the ones who took the Mareep?", "Did you see the men take them?"),
        ('Route11', "Thank you, I'll watch for them in my travels ahead.", "I'll keep an eye out for them.")]),
    ('2.15a', "Baradus: \"provocate\"", [
        ('MirrohPeak', "A pointless attempt to provocate.", "A pointless provocation.")]),
    ('2.15b', "The farmer: the thieves are Marauders everywhere else", [
        ('Route11Farmhouse', "Not the Rougehand lot?", "Not the Marauders?")]),
    ('2.15c', "The woodcutter: the son's sighting said once", [
        ('MirrohSnowyHouse', "three years back. It was fairly peaceful for a long time. But in just the past week...", "three years back. But in just the past week..."),
        ('MirrohSnowyHouse', "and yet there were no tracks. My son has seen it, and his description of it is giving me nightmares.",
         "and yet there were no tracks. My son has seen it with his own eyes, and his description of its appearance has terrified my wife and me to our wits' end.")]),
    ('4.1', "The chapel: Kimaris sealed the Silversun slums himself (the library says so)", [
        ('PellucaTemplarHall', "I've heard of that place! I was told the residents were evacuated because a great swarm of Ghost-types suddenly appeared and turned the place into a living hellscape. Scores of people died before anyone could be evacuated.",
         "I was there with Ambrose. A great swarm of Ghost-types had turned the place into a living hellscape, and scores of people died before anyone could get them out."),
        ('PellucaTemplarHall', "So you are saying that was all Baradus's doing? Utter madness.", "And that was Baradus's doing? Utter madness.")]),
    # 4.2 dropped (user 2026-12-08): Ambrose and Kimaris have already left when Cadmus says "my Prince".
]


def path(m): return M + m + '/scripts.pory'


def check():
    bad = 0
    for iid, title, reps in ITEMS:
        for m, old, new in reps:
            n = open(path(m), encoding='utf-8').read().count(old)
            if n != 1: print('%s %s: found %d times: %.60s' % (iid, m, n, old)); bad += 1
    print('ok' if not bad else '%d problems' % bad); return bad == 0


def apply(ids):
    for iid, title, reps in ITEMS:
        if iid not in ids: continue
        for m, old, new in reps:
            s = open(path(m), encoding='utf-8').read(); assert s.count(old) == 1, (iid, m)
            open(path(m), 'w', encoding='utf-8').write(s.replace(old, new))
        print('applied', iid)


def show(t):
    """a replacement's text as the player reads it: script lines between two boxes shown as a box break"""
    t = re.sub(r'"\)\)\n(?:    .*\n)*?    msgbox\(format\("', '\n\n*(next box)*\n\n', t)
    t = re.sub(r'.*msgbox\(format\("([^"]*)"\)\).*', r'\1', t, flags=re.S) if 'msgbox' in t else t
    return t.replace('\\p', '\n\n')


def doc(out):
    L = ['# Chapter 1 dialogue sweep 2: the revisions (2026-12-08)', '',
         'For review. Every item is ready to apply as written (`tools/dialogue/sweep2.py apply <ids>`); reply with the',
         'ids to commit. Kept as you ruled: Osrid\'s worry over Eden in the slip, and the finale\'s exposition.',
         'Page breaks in a box are shown as blank lines.', '']
    for iid, title, reps in ITEMS:
        L += ['## %s  %s' % (iid, title), '']
        for m, old, new in reps:
            o = show(old).strip(); n = show(new).strip()
            L += ['*%s*' % m, '', '**Now:**', ''] + ['> ' + x if x else '>' for x in o.split('\n')] + ['']
            L += ['**Revised:**', ''] + (['> ' + x if x else '>' for x in n.split('\n')] if n else ['> *(box removed)*']) + ['']
    open(out, 'w', encoding='utf-8').write('\n'.join(L)); print('wrote', out)


if __name__ == '__main__':
    a = sys.argv[1:]
    if a[0] == 'check': check()
    elif a[0] == 'doc': doc(a[1])
    elif a[0] == 'apply': apply(set(a[1:]))
