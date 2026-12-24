/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern void *D_0801C230;
extern s32 D_0801C234;
extern s32 D_0801C238;
extern s32 D_0801C23C;

typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_sub_0801BFAE__0801C230;

void spriteLoadTileFreeCode(void) {
    (((Rec_sub_0801BFAE__0801C230 *) D_0801C230)->m24) = (s32) D_0801C234;
    (((Rec_sub_0801BFAE__0801C230 *) D_0801C230)->m28) = (s32) D_0801C238;
    (((Rec_sub_0801BFAE__0801C230 *) D_0801C230)->m2C) = (s32) D_0801C23C;
}
