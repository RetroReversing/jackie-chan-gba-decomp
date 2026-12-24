/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern void *D_0801BC88;
extern s32 D_0801BC8C;
extern s32 D_0801BC90;
extern s32 D_0801BC94;

typedef struct {
    char pad0[0x24];
    s32 m24;
    s32 m28;
    s32 m2C;
} Rec_sub_0801BBE6__0801BC88;

void spriteLoadUploadCode(void) {
    (((Rec_sub_0801BBE6__0801BC88 *) D_0801BC88)->m24) = (s32) D_0801BC8C;
    (((Rec_sub_0801BBE6__0801BC88 *) D_0801BC88)->m28) = (s32) D_0801BC90;
    (((Rec_sub_0801BBE6__0801BC88 *) D_0801BC88)->m2C) = (s32) D_0801BC94;
}
