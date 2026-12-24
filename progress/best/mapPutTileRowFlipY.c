/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
extern s32 _0801DB64;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_sub_0801D92A_saved_reg_r5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_sub_0801D92A_temp_r4;

void mapPutTileRowFlipY(s32 arg1) {
    s32 term;
    s32 saved_reg_r4;
    void *temp_r4;
    s32 *__base__0801DB64;

    __base__0801DB64 = &_0801DB64;

    term = (0 - arg1) + 0x18;

    temp_r4 = saved_reg_r4 + term;
    (((Rec_sub_0801D92A_saved_reg_r5 *) arg1)->m0) = (s32) ((((Rec_sub_0801D92A_temp_r4 *) temp_r4)->m0) ^ (*__base__0801DB64));
    (((Rec_sub_0801D92A_saved_reg_r5 *) arg1)->m4) = (s32) ((((Rec_sub_0801D92A_temp_r4 *) temp_r4)->m4) ^ (*__base__0801DB64));
}
