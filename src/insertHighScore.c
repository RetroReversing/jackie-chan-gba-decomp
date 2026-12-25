#include "common.h"

typedef struct { u8 name[3]; u32 score; } Score;
extern Score D_03003C90[][3];
extern u8 D_03003E80;
extern u32 gNewScore;
extern u8 nameLetters[];
void sub_08001E4C(void);

static inline s32 qualifies(u8 stage) {
    if (stage <= 13)
        return D_03003C90[D_03003E80][2].score <= gNewScore ? -1 : 0;
    return 0;
}

/**
 * Adds the player's new score (gNewScore) and three-letter name to the current stage's top-3 table if
 * it beats the lowest entry. Entries below the new score shift down, the lowest one is dropped, and
 * the table is saved through saveSlotWriteIfEnabled. Stages after 13 have no table, so nothing is
 * recorded there.
 */
void insertHighScore(void) {
    u8 i, pos, j;

    if (qualifies(D_03003E80)) {
        for (i = 0; i < 3; i++) {
            if (D_03003C90[D_03003E80][i].score <= gNewScore) {
                pos = i;
                i = 3;
            }
        }
        for (i = 2; i > pos; i--)
            D_03003C90[D_03003E80][i] = D_03003C90[D_03003E80][i - 1];
        D_03003C90[D_03003E80][pos].score = gNewScore;
        for (j = 0; j < 3; j++)
            D_03003C90[D_03003E80][pos].name[j] = nameLetters[j];
        sub_08001E4C();
    }
}
