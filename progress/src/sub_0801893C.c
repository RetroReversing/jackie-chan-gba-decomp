typedef struct Obj {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[0x20];
    s32 m44;
    u8 pad48[8];
    u32 m50;
    u8 pad54[8];
    u32 m5C;
} Obj;
typedef struct Big {
    u8 pad0[0x20];
    void (*m20)(void);
    u8 pad24[0x122 - 0x24];
    s16 m122;
} Big;
extern struct Big *D_03000C58;
extern u16 D_04000050[];
void sub_080187C0(void);
void sub_0801899C(void);
void sub_0801893C(Obj *arg0) {
    Obj *p = arg0;
    Obj *q = p;
    vu16 *reg;
    if (p->m5C <= 0x116FFF) {
        if (D_03000C58 != NULL) {
            D_03000C58->m20 = sub_080187C0;
            D_03000C58->m122 = 0xFA;
        }
        reg = (vu16 *) D_04000050;
        *reg = 0x1FDF;
        reg += 2;
        p->m50 = 0;
        *reg = 0;
        p->m44 = 0xFA;
        p->m20 = sub_0801899C;
    } else if (q->m44 != 0) {
        q->m44--;
    }
}
