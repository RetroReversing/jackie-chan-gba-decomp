/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern s32 _0801DB64;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_sub_0801DA5A_saved_reg_r5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_sub_0801DA5A_saved_reg_r4;

void mapPutBlockFlipY(void) {
    s32 held__0801DB64;
    s32 saved_reg_r5;
    s32 saved_reg_r4;
    held__0801DB64 = &_0801DB64;
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m0) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m1C) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m4) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m18) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m8) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m14) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->mC) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m10) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m10) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->mC) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m14) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m8) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m18) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m4) ^ held__0801DB64);
    (((Rec_sub_0801DA5A_saved_reg_r5 *) saved_reg_r5)->m1C) = (s32) ((((Rec_sub_0801DA5A_saved_reg_r4 *) saved_reg_r4)->m0) ^ held__0801DB64);
}
