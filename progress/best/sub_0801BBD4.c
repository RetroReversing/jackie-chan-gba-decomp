extern u8 _0801BC80[];
extern u8 _0801BC84[];

void sub_0801BBD4(void) {
    vu16 *var_r0 = (vu16 *)_0801BC80;
    vu16 *end = (vu16 *)(_0801BC80 + (u32)_0801BC84);
    u8 *temp;
    u8 *temp2;
    do {
        *var_r0 = 0xA0;
        temp2 = (u8 *)var_r0;
        temp += 8;
        temp = temp2;
        var_r0 = (vu16 *)temp;
    } while (end != var_r0);
}
