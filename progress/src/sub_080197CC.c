typedef struct { u8 pad0[8]; u8 f8; u8 f9; u8 padA[2]; u8 fC; } SubC;
typedef struct { u8 pad0[0x18]; SubC *sub; u8 pad1C[4]; s32 f20; u8 pad24[4]; u8 b0:1; u8 b1:3; u8 b4:1; u8 pad29[0x33]; u32 f5C; u8 pad60[8]; s32 f68; s32 f6C; s32 f70; } Obj80;
typedef struct { u8 pad0[0x20]; void *f20; u8 pad24[0x20]; s32 f44; u8 pad48[0x14]; u32 f5C; } Arg80;
extern u16 *D_03003E1C;
extern u32 D_03000000;
void sub_08019560(Arg80 *);
void sub_080196EC(void);

void sub_080197CC(Arg80 *arg0) {
    u16 **slot = &D_03003E1C;
    u32 *bp = &D_03000000;
    u32 obj = (u32) *slot;
    u32 base = *bp;
    if (obj != 0) {
        obj = *(u16 *) obj;
        if (obj & 0x10000) obj = 0;
        obj += base;
    }
    sub_08019560(arg0);
    if (arg0->f44 == 0) {
        arg0->f44 = 1;
    }
    if (((Obj80 *) obj)->f5C > arg0->f5C) {
        ((Obj80 *) obj)->sub->fC |= 1;
    } else {
        ((Obj80 *) obj)->sub->fC &= 0xFE;
    }
    ((Obj80 *) obj)->b4 = 1;
    ((Obj80 *) obj)->f68 = 0;
    ((Obj80 *) obj)->f70 = 0;
    ((Obj80 *) obj)->f6C = 0x200;
    ((Obj80 *) obj)->b0 = 0;
    ((Obj80 *) obj)->f20 = 0;
    ((Obj80 *) obj)->sub->f8 = 0x15;
    ((Obj80 *) obj)->sub->f9 = 0;
    arg0->f20 = sub_080196EC;
}
