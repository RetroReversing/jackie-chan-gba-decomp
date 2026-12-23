typedef struct { u8 b0:2; u8 f2:1; u8 f3:1; u8 b4:4; u8 pad1[0x1F]; void *m20; u8 pad24[4]; u8 a28:5; u8 f5:1; u8 g28:2; u8 pad29[0x1B]; s32 m44; u8 pad48[0x14]; u32 m5C; u8 pad60[0x10]; s32 m70; } Obj;
s32 objActorOutOfRange(void *, s32, s32);
extern int objEnterLandedState(void *);
extern u32 gRelocBase;
extern u32 curActorPtr;

void sub_080193A4(Obj *obj) {
    Obj *self = obj;
    u32 p;
    u32 base;
    u32 *anchor;
    u16 **slot;
    s32 hit;
    s32 d;

    slot = (u16 **)&curActorPtr;
    anchor = &gRelocBase;
    p = (u32)*slot;
    do { base = *anchor; } while (0);
    if (p) {
        p = *(u16 *)p;
        if (p & 0x10000) base = 0;
        p += base;
    }
    if (obj->m44) {
        obj->m44--;
        obj->m20 = objEnterLandedState;
        return;
    }
    hit = objActorOutOfRange(obj, 4, 4);
    if (hit) {
        if (hit & 1) {
            obj->m70 = 0x60;
            obj->f5 = 1;
        } else if (hit & 2) {
            obj->m70 = 0x60;
            obj->f5 = 0;
        } else {
            obj->m70 = hit & 2;
        }
    }
    d = (((Obj *)p)->m5C >> 8) - (self->m5C >> 8);
    if (d < 0)
        d = -d;
    if (d > 0x12F) {
        obj->f2 = 1;
        obj->m20 = 0;
        obj->f3 = 1;
    }
}
