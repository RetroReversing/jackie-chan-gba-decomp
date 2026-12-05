/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
void sub_08008DD4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u16 *var_r1;
    u32 temp_r3;
    u32 var_r2;

    do {
    temp_r0 = arg0 * 2;
    temp_r3 = *(s32 *)(s32 *)(0x08022954 + (((u16) *(s32 *)(0x04000008 + temp_r0) >> 0xE) * 4));
    var_r2 = 0;
    } while (0);
    if (temp_r3 > 0U) {
        var_r1 = ((0x1F00 & *(s32 *)(0x04000008 + temp_r0)) * 8) + 0x06000000;
        do {
            *var_r1 += arg1 << 0xC;
            var_r1 += 2;
            var_r2 += 1;
        } while (var_r2 < temp_r3);
    }
}
