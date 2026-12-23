u32 sub_08003964();
u32 sub_0800397C(s32, s32);
void sub_08016408(void *, void *);
extern s32 sub_08015FEC;
struct Spr { u8 pad[0xC]; u8 mC; };
struct Obj { u8 pad0[4]; s8 m4; u8 pad5[0x13]; struct Spr *m18; u8 pad1C[0xC];
    u8 lo:3; u8 b3:1; u8 b4:1; u8 b5:1; u8 b6:2; u8 pad29[0x1B]; s32 m44; s32 m48; };

void sub_08015F64(struct Obj *obj, s32 x, s32 y) {
    struct Obj *o = obj;

    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7E)
        obj->b5 = 1;
    else
        obj->b5 = 0;
    if (sub_0800397C(sub_08003964(), 0xFF) <= 0x7E) {
        o->b3 = 1;
        obj->m18->mC |= 1;
        o->m44 = x;
        o->m48 = y;
        obj->m4 = 0x78;
    } else {
        o->b3 = 0;
        obj->m18->mC &= 0xFE;
        o->m44 = x;
        o->m48 = y;
        obj->m4 = 0x78;
    }
    sub_08016408(obj, &sub_08015FEC);
}
