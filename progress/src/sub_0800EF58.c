void *poolAllocRecord(s32, s32);
void sub_0800EF54(void);

typedef struct {
    u8 pad0[2];
    u8 m2;
    u8 pad3[5];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Obj_sub_0800EF58;

typedef struct {
    u8 f0 : 4;
    u8 f4 : 1;
    u8 f5 : 3;
    u8 pad1[0x17];
    Obj_sub_0800EF58 *obj;
    u8 pad1C[4];
    void (*cb)(void);
} Rec_sub_0800EF58;

void sub_0800EF58(Rec_sub_0800EF58 *arg0) {
    Obj_sub_0800EF58 *obj;

    obj = poolAllocRecord(0x37, 0x03004B20);
    arg0->obj = obj;
    {
        u8 two = 2;
        obj->m8 = two;
    }
    obj->m9 = 0;
    obj->mB = 0;
    obj->mC &= 0xF7;
    arg0->cb = sub_0800EF54;
    arg0->obj->mC |= 0x20;
    arg0->obj->m2 = 0;
    arg0->f4 = 0;
}
