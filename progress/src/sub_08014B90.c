extern s32 D_03000000;
extern s32 D_03003E1C;
extern u8 D_08022985;
struct Obj { u8 pad[0xF8]; s32 f8; };
struct Arg0 { u8 pad0[0x29]; u8 m29:1; u8 pad2A; u8 m2B; u8 pad2C[0x3C]; s32 m68; s32 m6C; s32 m70; };
struct Arg1 { u8 pad0[0x2E]; u8 m2E; u8 pad2F[0x25]; s32 m54; };
void sub_08004F10(void *, void *, void *, u8, s32);
static inline s32 resolve(s32 *slot, s32 *anchor) {
    s32 p = *slot;
    s32 base = *anchor;
    if (p != 0) {
        p = *(u16 *)p;
        if (p & 0x10000)
            p = 0;
        p += base;
    }
    return p;
}
void sub_08014B90(struct Arg0 *arg0, struct Arg1 *arg1) {
    s32 var_r0;
    struct Obj *b;

    b = (struct Obj *)resolve(&D_03003E1C, &D_03000000);
    if ((arg0->m68 != 0 || arg0->m6C != 0 || arg0->m70 != 0) && ((*((u8 *)arg0 + 0x29)) << 31) && arg1 != (struct Arg1 *)b && b->f8 != arg1->m54) {
        sub_08004F10(arg0, arg0, arg1, arg0->m2B, 0x14);
        arg1->m2E = D_08022985;
        arg1->m54 = b->f8;
    }
}
