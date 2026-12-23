extern u8 _0801BC80[];
extern u8 _0801BC84[];

void sub_0801BBD4(void) {
    s32 lit0_;
    vu16 *var_r0 = (vu16 *)_0801BC80;
    vu16 *end = (vu16 *)((u32)_0801BC84 + (s32) _0801BC80);
    u8 *temp;
    u8 *temp2;
    do {
        do { lit0_ = 0xA0; *var_r0 = lit0_;
        temp2 = (u8 *)var_r0;
        temp += 8;
        temp = temp2; } while (0);
        var_r0 = (vu16 *)temp;
    } while (end != var_r0);
}
