/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
u16 sub_08004A74(u32 arg0, s32 arg1) {
    u16 temp_r2;
    u16 var_r6;
    u32 var_r4;
    
    u8 temp_r0;
    var_r4 = 1;
    if (arg0 >= 1U) {
        do {
            var_r4 *= 0xA;
        } while (var_r4 <= arg0);
    }
    var_r6 = 0;
    do {
        var_r4 = (u32) sub_08021324((s32) var_r4, 0xAU);
        temp_r0 = sub_08021324((s32) arg0, (u8) var_r4);
        temp_r2 = var_r6;
        var_r6 = temp_r2 + 1;
        *(s32 *)(arg1 + temp_r2) = temp_r0 + 0x30;
        arg0 -= temp_r0 * var_r4;
    } while (var_r4 > 1U);
    *(s32 *)(arg1 + var_r6) = 0;
    return var_r6;
}
