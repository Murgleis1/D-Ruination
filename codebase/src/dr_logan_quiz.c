// Dreamstone Ruination: Logan Orphel's examinations (bible 20 item 9; docs/logan_exam_1_draft.md, the user's
// decisions of 2026-12-11). Three questions from three different library books, drawn at random, each with its three
// answers shuffled; the questions are generated from docs/logan_question_pool.md by tools/rom/logan_quiz.py.
// No new RAM: a sitting keeps its draw in VAR_TEMP_4-6 and the right answer's slot in VAR_TEMP_7.
#include "global.h"
#include "event_data.h"
#include "pokemon.h"
#include "random.h"
#include "string_util.h"
#include "constants/vars.h"

struct LoganQuizQuestion
{
    u8 book;
    const u8 *question;
    const u8 *answers[3];   // [0] is the right one
};

#include "data/dr_logan_quiz.h"

static u16 *QuizSlot(u32 n)
{
    return GetVarPointer(VAR_TEMP_4 + n);
}

// A new sitting: three questions from three different books.
void DR_LoganQuizDraw(void)
{
    u32 n, i, pick, tries;
    u8 books[3];

    for (n = 0; n < 3; n++)
    {
        for (tries = 0; tries < 200; tries++)
        {
            pick = Random() % LOGAN_QUIZ_QUESTIONS;
            for (i = 0; i < n; i++)
                if (books[i] == sLoganQuiz[pick].book)
                    break;
            if (i == n)
                break;
        }
        books[n] = sLoganQuiz[pick].book;
        *QuizSlot(n) = pick;
    }
}

// In: VAR_0x8004, the question (0-2). Out: gStringVar1, its text.
void DR_LoganQuizQuestion(void)
{
    StringCopy(gStringVar1, sLoganQuiz[*QuizSlot(gSpecialVar_0x8004)].question);
}

// In: VAR_0x8004, the question (0-2). Out: gStringVar1-3, its answers in a shuffled order; VAR_TEMP_7, the right slot.
void DR_LoganQuizAnswers(void)
{
    const struct LoganQuizQuestion *q = &sLoganQuiz[*QuizSlot(gSpecialVar_0x8004)];
    u8 *const bufs[3] = { gStringVar1, gStringVar2, gStringVar3 };
    u8 order[3] = { 0, 1, 2 };
    u32 i, j, t;

    for (i = 2; i > 0; i--)
    {
        j = Random() % (i + 1);
        t = order[i]; order[i] = order[j]; order[j] = t;
    }
    for (i = 0; i < 3; i++)
    {
        StringCopy(bufs[i], q->answers[order[i]]);
        if (order[i] == 0)
            VarSet(VAR_TEMP_7, i);
    }
}

// In: VAR_0x8004, the question (0-2); VAR_RESULT, the slot chosen. Out: VAR_RESULT TRUE if right; when wrong,
// gStringVar1 is the book that holds the answer.
void DR_LoganQuizCheck(void)
{
    if (gSpecialVar_Result == VarGet(VAR_TEMP_7))
    {
        gSpecialVar_Result = TRUE;
        return;
    }
    StringCopy(gStringVar1, sLoganQuizBooks[sLoganQuiz[*QuizSlot(gSpecialVar_0x8004)].book]);
    gSpecialVar_Result = FALSE;
}

// Out: VAR_RESULT TRUE if any Pokémon in the party (not an egg) has fainted. Logan heals the party before his battle,
// so afterwards this tells whether one fell in it.
void DR_PartyAnyFainted(void)
{
    u32 i;
    gSpecialVar_Result = FALSE;
    for (i = 0; i < gPlayerPartyCount; i++)
    {
        if (GetMonData(&gPlayerParty[i], MON_DATA_SPECIES) == SPECIES_NONE || GetMonData(&gPlayerParty[i], MON_DATA_IS_EGG))
            continue;
        if (GetMonData(&gPlayerParty[i], MON_DATA_HP) == 0)
        {
            gSpecialVar_Result = TRUE;
            return;
        }
    }
}
