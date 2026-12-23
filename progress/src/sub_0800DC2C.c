extern u8 D_03005030[];
extern s16 D_08022648[];
extern s16 D_0802264A[];
void sub_08005654(void *, s16, s16);
void sub_0800BD7C(void *);

struct S {
    char pad0[0x2B];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
};

void sub_0800DC2C(struct S *arg0) {
    u8 *p = D_03005030;

    arg0->m68 = 0;
    arg0->m70 = 0;
    sub_08005654(arg0, D_08022648[0], D_0802264A[0]);
    arg0->m2B = p[1];
    sub_0800BD7C(arg0);
}
