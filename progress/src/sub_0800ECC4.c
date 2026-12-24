typedef struct { u8 name[3]; u32 score; } Score;
extern Score D_03003C90[][3];
extern u8 D_03003E80;
extern u32 D_03003E14;
extern u8 nameLetters[];
void sub_08001E4C(void);

static inline s32 qualifies(u8 stage) {
    if (stage <= 13)
        return D_03003C90[D_03003E80][2].score <= D_03003E14 ? -1 : 0;
    return 0;
}

void sub_0800ECC4(void) {
    u8 i, pos, j;

    if (qualifies(D_03003E80)) {
        for (i = 0; i < 3; i++) {
            if (D_03003C90[D_03003E80][i].score <= D_03003E14) {
                pos = i;
                i = 3;
            }
        }
        for (i = 2; i > pos; i--)
            D_03003C90[D_03003E80][i] = D_03003C90[D_03003E80][i - 1];
        D_03003C90[D_03003E80][pos].score = D_03003E14;
        for (j = 0; j < 3; j++)
            D_03003C90[D_03003E80][pos].name[j] = nameLetters[j];
        sub_08001E4C();
    }
}
