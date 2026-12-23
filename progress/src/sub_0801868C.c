typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sub;
typedef struct {
    u8 pad0[0x18];
    Sub *m18;
    u8 pad1C[4];
    void (*m20)(void);
    u8 pad24[5];
    u8 m29;
    u8 pad2A[0xF8];
    u16 m122;
} Rec;
void sub_080186D0(void);
extern u8 D_083C52CF[];
extern u8 D_03003C88;

void sub_0801868C(Rec *arg0) {
    Sub *s = arg0->m18;

    s->m8 = 0;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    arg0->m29 |= 4;
    arg0->m122 = D_083C52CF[D_03003C88];
    arg0->m20 = sub_080186D0;
}
