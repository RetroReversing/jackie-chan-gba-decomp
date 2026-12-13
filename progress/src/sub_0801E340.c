extern u16 D_0300385A;
extern u8 D_0300385C;

void sub_0801E340(void) {
    if (D_0300385A != 0) {
        s32 t = D_0300385A - 1;
        D_0300385A = t;
        if ((u16)t == 0) {
            D_0300385C = 1;
        }
    }
}
