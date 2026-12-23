typedef struct {
    char pad0[0x8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Sub19E24;
typedef struct {
    char pad0[0x18];
    Sub19E24 *sub;
    char pad1C[0x4];
    void (*cb20)(void *);
    char pad24[0x5];
    u8 m29;
    u8 m2A;
    u8 m2B;
    char pad2C[0x10];
    void (*cb3C)(void *);
} Obj19E24;
void sub_08019DA8(void *);
void sub_08019DD8(void *);
void sub_08009A64(void *);

void sub_08019E24(Obj19E24 *arg0) {
    Sub19E24 *s;

    { u8 *p = &arg0->m29; *p |= 4; }
    arg0->cb3C = sub_08019DA8;
    s = arg0->sub;
    { u8 k = 5; s->m8 = k; }
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
    arg0->cb20 = sub_08019DD8;
    arg0->m2B = 8;
    sub_08009A64(arg0);
}
