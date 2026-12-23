void sub_080173CC(void);
void sub_0801764C(void);
void sub_08017878(void);
void sub_080178A8(void);
void sub_080178AC(void);
void sub_080178E4(void);
void sub_080031E8(s32);
void sub_08017F1C(void *, const void *);
extern u8 D_083C5298[];

typedef struct {
    u8 m0_0:4;
    u8 m0_4:1;
    u8 m0_5:3;
    u8 pad1[0x1F];
    void (*m20)(void);
    u8 pad24[5];
    u8 m29;
    u8 pad2A[0xA];
    void (*m34)(void);
    void (*m38)(void);
    void (*m3C)(void);
    void (*m40)(void);
    u8 pad44[0x4C];
    void (*m90)(void);
} Obj;

void sub_080178E8(Obj *o) {
    o->m34 = sub_08017878;
    o->m38 = sub_080178A8;
    o->m3C = sub_080178AC;
    o->m40 = sub_080178E4;
    sub_08017F1C(o, D_083C5298);
    o->m0_4 = 0;
    o->m29 |= 4;
    o->m90 = sub_0801764C;
    o->m20 = sub_080173CC;
    sub_080031E8(0x2C);
}
