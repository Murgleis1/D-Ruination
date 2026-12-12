# Chapter 1's level curve, measured (2026-12-12)

Measured by `tools/balance/ch1_level_curve.py` from the game's own data and EXP code. No game files were changed.
The inputs:
- every trainer's team and the wild tables;
- base EXP yields (P_UPDATED_EXP_YIELDS is GEN_3) and growth rates;
- this build's EXP formula (yield × level / 6, no trainer bonus, the level-scaling table);
- the party-wide Exp. Share (set at a new game), catch EXP, and the cap bonus below the cap.

**The cap a new game starts with is soft** (`VAR_SYS_EXP_CAP` = 1 in `new_game.inc`; the player can change it in the
options menu). A soft cap only cuts EXP above the cap, to 75% at the cap and 67%-50% beyond it. It doesn't stop the
level. A hard cap (2) gives nothing at the cap, and Rare Candies don't work there either.

```
no yield for: ['FURFROU', 'MINIOR', 'VIVILLON']
Kimaris: cap 18, his ace Lv 18.  Urbanus: cap 26, his ace Lv 28.
Player                                                                   Starter     Kimaris  Urbanus
A. Story fights only, a few wild battles, starter takes most KOs         Frigibax         16       25
A. Story fights only, a few wild battles, starter takes most KOs         Teddiursa        17       26
A. Story fights only, a few wild battles, starter takes most KOs         Tinkatink        18       27
B. Every trainer, an ordinary amount of wild battles                     Frigibax         19       27
B. Every trainer, an ordinary amount of wild battles                     Teddiursa        19       28
B. Every trainer, an ordinary amount of wild battles                     Tinkatink        20       28
C. As B, plus one round of the six sparring partners in each half        Frigibax         19       28
C. As B, plus one round of the six sparring partners in each half        Teddiursa        20       28
C. As B, plus one round of the six sparring partners in each half        Tinkatink        21       29
D. As B, plus three rounds of sparring in each half (three in-game days) Frigibax         20       29
D. As B, plus three rounds of sparring in each half (three in-game days) Teddiursa        21       30
D. As B, plus three rounds of sparring in each half (three in-game days) Tinkatink        22       31
```

The starters begin at Lv 5. Frigibax is slow-growing, Teddiursa medium-fast and Tinkatink medium-slow; medium-slow is
the quickest of the three at these levels. "Story fights only" counts the fights that stand in the story's way: Eden,
Glaive, Rip, the four Trial trainers, Kimaris, the six Mt. Mirroh cultists in the path, and Urbanus. "Share" is the
part of the KOs the starter makes itself; it gets half of the rest through the Exp. Share.

## What it shows

1. **With the soft cap, an ordinary player (who fights every trainer) is already 1-2 levels over each cap before any
   sparring:** 19-20 at Kimaris, whose ace is 18, and 27-28 at Urbanus. With three days of sparring, 20-22 and 29-31.
   Kimaris is meant to be fought at the cap (bible: Trial Barons fight at "pedagogically appropriate" caps, enforced by
   the badges), so for most players the first Trial is easier than designed.
2. **A player who fights only what blocks the path stays at or a little under the caps:** Frigibax 16 at Kimaris and
   25 at Urbanus. The sparring boards are their way up to the cap.
3. **A hard cap as the new game's default** would keep every style at 18 and 26 exactly. Spare EXP would go to the rest
   of the party through the Exp. Share, and players who want the soft cap or none can still choose it in the options.
