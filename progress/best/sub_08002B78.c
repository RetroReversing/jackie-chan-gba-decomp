typedef struct { u8 pad0[0xC]; u8 mC; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
extern u32 gRelocBase;
extern u16 *D_03000A54, *D_03000A58, *D_03000A5C, *D_03000A60, *D_03000A64;
extern u16 *D_03000A68[6];
extern u16 *D_03000A80, *D_03000A84, *D_03000A88;
extern s32 D_03000A9C;
static inline void resolve(Obj * *p, Obj * h, u32 *bank) {
    u32 base = *bank;
    if (h) { h = (Obj *)(u32)*(volatile u16 *)h; h = (Obj *)((u32)h + base); }
    *p = h;
}
static inline void hide(Obj * h, u32 *bank) {
    Obj * o;
    resolve(&o, h, bank);
    if (o) ((Obj *)o)->m18->mC |= 0x10;
}
void sub_08002B78(void) {
    hide((Obj *)D_03000A54, &gRelocBase);
    hide((Obj *)D_03000A58, &gRelocBase);
    hide((Obj *)D_03000A5C, &gRelocBase);
    hide((Obj *)D_03000A60, &gRelocBase);
    hide((Obj *)D_03000A64, &gRelocBase);
    hide((Obj *)D_03000A68[0], &gRelocBase);
    hide((Obj *)D_03000A68[1], &gRelocBase);
    hide((Obj *)D_03000A68[2], &gRelocBase);
    hide((Obj *)D_03000A68[3], &gRelocBase);
    hide((Obj *)D_03000A68[4], &gRelocBase);
    hide((Obj *)D_03000A68[5], &gRelocBase);
    hide((Obj *)D_03000A80, &gRelocBase);
    hide((Obj *)D_03000A84, &gRelocBase);
    hide((Obj *)D_03000A88, &gRelocBase);
    D_03000A9C = 0;
}
