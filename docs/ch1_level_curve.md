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

## Decided (user 2026-12-12)

"I say get rid of a soft level cap entirely. Let's fully enforce the level caps from the beginning. There is no
'other modes'." Built the same day:
- **`src/caps.c`:** no EXP at or above the cap; the bonus below it stays.
- **`battle_script_commands.c`:** a battle's EXP is clamped to reach the cap exactly.
- **`party_menu.c`, `pokemon.c`:** no Rare Candy or EXP Candy past the cap.
- **The options menu:** its Difficulty and EXP cap rows are gone.
- **`B_VAR_DIFFICULTY` is 0:** every trainer uses its Normal team. Eden's identical Easy duplicates were removed.

With the hard cap, every player style above reaches Kimaris at 18 at most (Frigibax at 16 with story fights only) and
Urbanus at 26 at most. Spare EXP reaches the rest of the party through the Exp. Share. A Nuzlocke mode or forced
monotype runs may come later.

Urbanus's ace, Weavile, was Lv 28; the user lowered it to 27 the same day, "just to ease up slightly". The table
above was run before that change.

## Hard caps, and the cap step at the end of Chapter 1 (2026-12-12)

The tool now models the hard caps (no EXP at or above the cap; a battle's EXP stops at it). Rerun:

```
Kimaris: cap 18, his ace Lv 18.  Urbanus: cap 26, his ace Lv 27.
Player                                        Frigibax  Teddiursa  Tinkatink   (at Kimaris / at Urbanus)
A. Story fights only                          16 / 25   17 / 26    18 / 26
B. Every trainer                              18 / 26   18 / 26    18 / 26
C. B plus one round of sparring per half      18 / 26   18 / 26    18 / 26
D. B plus three rounds of sparring per half   18 / 26   18 / 26    18 / 26
```

Where a "B" player's starter reaches 26 on Mt. Mirroh: Tinkatink at Lonnie (1F), Teddiursa among the Peak's wild
Pokémon, Frigibax at Garrick (the Peak). Lowering all of Mt. Mirroh by 3-4 levels only slowed the "A" player (23-25);
"B" players still reached 26. Raising the cap to 29 during Mt. Mirroh would have put Urbanus (27) under the cap.

**Decided (user 2026-12-12): one more step.** The cap is 26 from the Wraith Badge until **Chapter 1 ends**
(`FLAG_DR_CHAPTER1_DONE`, set at the fly-off), then **29 until the Smelt Badge**. Mt. Mirroh and Urbanus are unchanged;
Chapter 2 starts about three levels under its cap; Reid's team goes to 27-29 (`docs/trial_teams_relevel.md`). The step
is the chapter's end, not Urbanus's defeat, because Baradus (Lv 50) and the slip come after him.
