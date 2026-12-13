/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
void *sub_0801BDEC(s32, s32);                       /* extern */
u8 *sub_0801CE9C(u32);                              /* extern */

typedef struct {
    char pad0[0xC];
    u8 mC;
    char padD[0x1];
    s16 mE;
    char pad10[0x2];
    s16 m12;
} Rec_sub_08018484_temp_r0_2;

u8 *sub_08018484(u8 arg0, u8 arg1) {
    s16 var_r7;
    u8 *temp_r0;
    u8 var_r4;
    void *temp_r0_2;
    int temp;

    var_r7 = 0xF0;
    temp_r0 = sub_0801CE9C((u32) ((arg0 << 0x1A) + 0x04000000) >> 0x18);
    *temp_r0 = arg0;
    for (var_r4 = 0; (u32) var_r4 < (u32) arg0; var_r4 += 1) {
        temp_r0_2 = sub_0801BDEC(0x23, 0x03004B20);
        (((Rec_sub_08018484_temp_r0_2 *) temp_r0_2)->mE) = var_r7;
        (((Rec_sub_08018484_temp_r0_2 *) temp_r0_2)->m12) = (s16) arg1;
        (((Rec_sub_08018484_temp_r0_2 *) temp_r0_2)->mC) = (u8) (0x20 | (((Rec_sub_08018484_temp_r0_2 *) temp_r0_2)->mC));
        var_r7 = (s16) (u8) (var_r7 - 0xA);
        temp = var_r4 << 2;
        { u8 *b = temp_r0 + 4; *(void **)(b + temp) = temp_r0_2; }
    }
    return temp_r0;
}

