typedef struct { u8 pad0[2]; u8 frame; u8 pad3[9]; union { u8 flags; struct { u8 lo:4; u8 b4:1; u8 b5:1; u8 hi:2; } s; } u; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
u16 *spriteCreateAt(s32, s32, s32);
extern u32 gRelocBase;
extern u16 *D_03000A84;
extern u16 *D_03000A88;
static inline void setup(u16 *h, u32 fr, u32 *a) {
    u32 base = *a;
    if (h) h = (u16 *)(*h + base);
    ((Obj *)h)->sprite->u.flags |= 0x20; ((Obj *)h)->sprite->u.flags |= 0x10; ((Obj *)h)->sprite->frame = fr;
}
void sub_08002858(void) {
    do { setup((D_03000A84 = spriteCreateAt(0x16, 0xD5, 0xC)), 0, &gRelocBase); } while (0);
    setup((D_03000A88 = spriteCreateAt(0x13, 0xBD, 0xC)), 1, &gRelocBase);
}
