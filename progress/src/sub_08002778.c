typedef struct { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 mC; } Sub;
typedef struct { u8 pad0[0x18]; Sub *m18; } Obj;
typedef struct { u8 lo:4; u8 b4:1; u8 b5:1; u8 hi:2; } Bits;
extern u16 *gHeldActorHandle;
extern u32 gRelocBase;
extern void *gHeldObj;
extern u8 gCmdByte;
u16 *spriteCreateAt(s32, s32, s32);
void objClearUnkeptFlags(void *);
void sub_0801CF30(void *);
void sub_08002778(void) {
    Obj *a; Obj *b; Obj *c; Sub *s; u32 base; u32 *bank; u16 **slot; u16 *h; u8 m; s32 y; s32 z;
    h = spriteCreateAt(0x12, 0, 8); slot = &gHeldActorHandle; *slot = h; bank = &gRelocBase;
    a = (Obj *)h; base = *bank; if (a) { a = (Obj *)(u32)*(u16 *)a; if ((u32)a & 0x10000) a = 0; a = (Obj *)((u32)a + base); }
    do { do { do { do { c = a; } while (0); } while (0); } while (0); } while (0); a = (Obj *)bank; s = c->m18; m = 0x20; y = 0; z = 0;
    { u8 f = s->mC; f |= m; s->mC = f; }
    c->m18->m2 = z;
    b = (Obj *)*slot; bank = (u32 *)*bank; if (b) { b = (Obj *)(u32)*(u16 *)b; if ((u32)b & 0x10000) { y = 1; z = 1; } b = (Obj *)((u32)b + (u32)bank); }
    
    do { do { if (!(gHeldObj)) goto guard_skip; } while (0); } while (0); {
        
        objClearUnkeptFlags(gHeldObj);
        sub_0801CF30(gHeldObj);
        gHeldObj = (void *)z;
        if ((u16)y & 0x10000) b = 0;
    }
    guard_skip:;
    if ((u16)z & 0x10000) b = 0;
    b->m18->mC |= 0x10;
    { u8 v = 0xFF; gCmdByte = v; }
}
