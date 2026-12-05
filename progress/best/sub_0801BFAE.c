/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern void *_0801C230;
extern s32 _0801C234;
extern s32 _0801C238;
extern s32 _0801C23C;

typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_sub_0801BFAE__0801C230;

void sub_0801BFAE(void) {
    (((Rec_sub_0801BFAE__0801C230 *) _0801C230)->m24) = (s32) _0801C234;
    (((Rec_sub_0801BFAE__0801C230 *) _0801C230)->m28) = (s32) _0801C238;
    (((Rec_sub_0801BFAE__0801C230 *) _0801C230)->m2C) = (s32) _0801C23C;
}
