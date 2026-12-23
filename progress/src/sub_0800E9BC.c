struct Save { u8 pad[0x150]; u8 a, b, c; u8 d[3]; };
extern struct Save D_03003C90;
extern u8 D_03003E80;
extern u8 D_03003E10;
extern u8 D_03003C88;
extern u8 D_03003E18[];
void sub_08001E4C(void);

void sub_0800E9BC(void) {
    u8 i;

    D_03003C90.a = D_03003E80 + 1;
    D_03003C90.b = D_03003E10;
    D_03003C90.c = D_03003C88;
    for (i = 0; i < 3; i++) {
        D_03003C90.d[i] = D_03003E18[i];
    }
    sub_08001E4C();
}
