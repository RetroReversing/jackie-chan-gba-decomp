/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern void *D_0801CFCC;

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
} Rec_sub_0801CDC0__0801CFCC;
typedef struct {
    s16 m0;
    s8 m2;
    char pad3[0x1];
    s32 m4;
    s32 m8;
} Rec_sub_0801CDC0_temp_r0;

void blockPoolHeapInit(void) {
    void *temp_r0;

    do { temp_r0 = (((Rec_sub_0801CDC0__0801CFCC *) D_0801CFCC)->m0);
    (((Rec_sub_0801CDC0_temp_r0 *) temp_r0)->m0) = (s16) (((Rec_sub_0801CDC0__0801CFCC *) D_0801CFCC)->m8);
    (((Rec_sub_0801CDC0_temp_r0 *) temp_r0)->m4) = (s32) (((Rec_sub_0801CDC0__0801CFCC *) D_0801CFCC)->m4);
    (((Rec_sub_0801CDC0_temp_r0 *) temp_r0)->m2) = 0x80; } while (0);
    (((Rec_sub_0801CDC0_temp_r0 *) temp_r0)->m8) = 0;
}
