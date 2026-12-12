# Logan's first examination (2026-12-11)

**Built and walked (2026-12-11).** The user chose the recommended answer to all three decisions (A: a wrong answer
ends the sitting; B: the bag is shut; C: the whole examination again after a win that isn't flawless). The lines and
sets below are as built. Walked with `tools/playtest/logan_walk.py`: MODE=pass (the greeting and the quest, No, a
wrong answer naming its book, three right, the heal, "Items can't be used now." in battle, a flawless win and the
Leftovers, his after-line), MODE=fainted (no prize, the offer again) and MODE=lose (no white-out, healed, the offer
again), each ALL OK. The enchanters' question was shortened to fit two lines (user 2026-12-11): "What did the
enchanters recreate from forgotten civilisations?"

**Why this is next.** Logan's Quest Log entry, "The Examinations of Logan Orphel", starts the first time you speak to
him. The examination itself doesn't exist yet, so the entry can never be finished. It's the last Chapter 1 quest a
player can start and not finish. Bible 20 (item 9) marks fight 1's sets, questions and dialogue `[OPEN]`, "drafts
with the user".

**Checked against:**
- **Bible 20, item 9.** Fight 1 is in Pelluca, with Squall at Lv 8 and the look-alike team. He quizzes, then battles.
  The prize (Leftovers) needs every question right and a win with no Pokémon fainted and no items used. The quiz can be
  retaken as often as needed. Squall walks with him, is not shiny, and teaches that looks deceive. Logan is one of
  the first people Osrid would call a friend.
- **The question pool** (`docs/logan_question_pool.md`, your revision of 2026-12-06): three questions from three
  different books, the answers shuffled. I checked all 20 answers again today against the library as built; every one
  still stands.
- **The Quest Log step** already in the game: "Three questions from the library, then his team. A flawless win earns
  his prize."
- **His approved greeting**, kept as it is.
- **The Academy's layout.** The library and the classroom both open off the main hall.
- **Pelluca's levels.** Eden is Lv 5, the Burglar 7-8, Route 11 9-10, Rip 13-15. Logan fits beside the Burglar.
- **The dialogue rules.** Logan is a named character, so he gets a nameplate. Squall is an overworld Pokémon with
  one line.

---

## 1. How it plays

1. **First talk:** his approved greeting starts the quest (as now). Then comes the offer, a YES/NO.
2. **The quiz:** three questions from three different books, drawn at random. Each has three answers in shuffled
   order.
3. **A wrong answer:** he names the book that holds the answer, and the sitting ends. Talk to him again for a fresh
   sitting with a new draw. *(Decision A)*
4. **All three right:** he heals your party, and then the battle. You can't use your bag during it. *(Decision B)*
5. **Losing doesn't white out.** It's an examination, so it works like Eden's fight in the lab. He has a line, and you
   can try again.
6. **A win with no Pokémon fainted:** the Leftovers. The quest step ticks, and from then on he has an after-line.
7. **A win with a Pokémon fainted:** no prize. Come back and sit the whole examination again, questions included.
   *(Decision C)*

**Decisions for you:**
- **A. A wrong answer ends the sitting** (recommended). He sends you back to the book. The other choice: the quiz
  restarts there and then with a fresh draw. That's quicker, but you could guess your way through.
- **B. "No items" is a rule the game enforces** (recommended): your bag is shut for this battle. The other choice:
  the bag stays open, and using it quietly costs you the prize. That's easy to trip over without knowing.
- **C. After a win that isn't flawless, the whole examination starts again** (recommended): questions and battle.
  The other choice: the battle alone can be retried.

---

## 2. His team: the look-alikes (bible: approved in kind; the sets are drafts)

Each one looks like something it isn't. There are four for an early fight; Paldean Wooper and Galarian Stunfisk are
kept for fights 2 and 3, where Clodsire and Stunfisk can grow into them.

| Pokémon | Lv | Looks like | Moves (its own level-up moves at that level) |
|---|---|---|---|
| Wiglett | 7 | Diglett, but it's a Water type | Water Gun, Mud-Slap, Sand Attack |
| Toedscool | 7 | Tentacool, but it's Ground/Grass | Wrap, Mud-Slap, Absorb |
| Galarian Corsola | 7 | Corsola, but it's a Ghost: Normal moves pass through it | Tackle, Harden, Astonish |
| **Squall** (Togedemaru), the ace | 8 | A pincushion. **Twin Spark**: every attack strikes twice | Thunder Shock, Tackle, Defense Curl |

There are no held items. His trainer class is Scholar, with his own battle sprite.

---

## 3. The lines

**The offer** (after the greeting on the first talk, and on every talk until he's passed you):
> **Logan:** "The Headmaster's library holds every answer I'll ask for. Three questions, each from a different book,
> then a battle against my own team. Will you sit the examination?" (YES/NO)
>
> No: "Then read a while longer. The library is across the hall, and the books will keep."

**The questions:** "First question." / "Second question." / "Last question." Then the question as written in the
pool, with its three answers.

**A wrong answer:**
> "No. You'll find that in “{the book}”. Read it again, and come back when you have."

**All three right:**
> "Three for three. Now for the part no book can teach you."
>
> "I'll see to your Pokémon first, and your bag stays shut until we're done. My prize goes only to a student who wins
> without a single Pokémon falling."
>
> *(the heal jingle; the party is restored)*

**In battle**, when he loses: "Well fought. Now let's see what you took from it."

**A flawless win:**
> "Not one of your Pokémon fell, Rainhawk. You read my team before you'd seen half of it."
>
> "Squall looked harmless to you at first, I'd wager. Most things worth fearing do. Take these Leftovers, and give
> them to whichever partner you trust to hold the line."
>
> *(Leftovers; the quest step ticks)*

**A win with a Pokémon fainted:**
> "You won, though not every Pokémon of yours was standing at the end. My prize waits for a cleaner win. Come back
> whenever you like, and we'll begin again from the books."

**A loss** (no white-out):
> "Squall and I have the better of you today. Rest your team, read a little more, and come back when you're ready."

**After he's passed you:**
> "You'll be off to the Trials soon enough. Come and sit my second examination once you've four badges to your name.
> I'll have harder questions, and Squall will have grown."

**Squall**, a new object beside Logan's desk, with his cry:
> *Squall is curled up by Logan's desk like a pincushion. One spine twitches with a spark as you lean closer.*

---

## 4. The library's Solomonar book (done)

The user's text (2026-12-11), with three small corrections flagged to the user ("is little spoken of very rarely" →
"is spoken of very rarely"; "rise about" → "rise above"; "Empirical rule" → "Imperial rule"):

> "The Solomonar he anointed was Leomidas, a farmer's son born in Pelluca Valley who became the Champion of his day
> through sheer battle prowess. He was well known for having a Haxorus of rare colour as his signature companion. His
> name, sadly, is spoken of very rarely outside the Academies, if not outright suppressed. It is speculated that this
> is due to the Concordance's fear that Leomidas's life would inspire common men of no renown to rebel against the
> noble houses and attempt to rise above their stations in ways that would destabilize Imperial rule. None has held
> the title since."
