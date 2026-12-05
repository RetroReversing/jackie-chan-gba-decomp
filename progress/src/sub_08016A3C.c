typedef struct {
    u8 b0:4;
    u8 f4:1;
    u8 b5:3;
    char pad1[0x3];
    u8 m4;
    char pad5[0x13];
    struct B *m18;
    char pad1C[0x4];
    s32 m20;
} A;
struct B {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    char padA[0x1];
    u8 mB;
    u8 mC;
};
void sub_08016A3C(A *a) {
    struct B *b;
    a->f4 = 1;
    a->m4 = 2;
    b = a->m18;
    b->m8 = 2;
    b->m9 = 0;
    b->mB = 0;
    b->mC &= 0xF7;
    a->m20 = 0;
}
