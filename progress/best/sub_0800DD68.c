struct Slots { u16 *m[15]; };
typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 lo : 3;
    u8 done : 1;
    u8 hi : 4;
} Anim;

typedef struct {
    u8 pad0[0x18];
    Anim *anim;
} Obj;

typedef struct { u8 m0; u8 pad1; u8 m2; u8 m3; u8 pad4[2]; u16 m6; u16 m8; u8 padA[2]; u16 mC; u16 mE; u16 m10; u8 pad12[2]; u32 m14; u32 m18; u32 m1C; u8 pad20[0xC]; u32 m2C; u32 m30; } Screen;

extern Screen D_03004AE0;
extern u8 D_03004B20;
extern u16 *D_03005330[15];
extern s32 D_03000000;
extern u8 D_03003E10;
extern u8 D_03003C84;
extern u8 D_03003E80;
extern s32 D_03003E84;
extern s32 D_03004FCC;
extern u16 gKeysPressed;
extern u8 D_08022B48[];
extern u8 D_08022B64[];

extern void sub_08001088(s32, s32, s32, s32, s32, u32);
extern u16 *spriteCreateAt(s32, int, int);
extern void sub_0801BBBA(u8 *);
extern void sub_0801BE90(u8 *, s32);
extern void sub_0801CCBC(Screen *);
extern void sub_0801CCD6(Screen *);
extern void waitFrames(u16);
extern void keyPollInput(void);
extern void objUpdateAll(void);
extern u8 sub_08020E0C(s32, s32);
extern void objTryAllocSlot(s32);
extern void objDestroy(u32);
extern void counterStart(s32, s32);

#define TO_OBJ(o, h) do { s32 base; (o) = (Obj *)(h); base = D_03000000; if (o) { (o) = (Obj *)*(u16 *)(o); (o) = (Obj *)((s32)(o) + base); } } while (0)

static inline Obj *Deref(u16 *h) {
    s32 base = D_03000000;
    u32 v = (u32)h;
    if (v) { v = *(u16 *)v; v += base; }
    return (Obj *)v;
}
static inline void ClearPalette(Screen *p) {
    vu32 tmp = 0;
    vu32 *dma = (vu32 *)0x040000D4;
    dma[0] = (u32)&tmp;
    dma[1] = p->m1C;
    dma[2] = (p->m0 * 2) | 0x85000000;
    dma[2];
}

static inline void SetAnim(Obj *obj, u8 id) {
    Anim *anim = obj->anim;
    anim->id = id;
    anim->frame = 0;
    anim->timer = 0;
    ((u8 *)anim)[0xC] &= 0xF7;
}

#define SetAnimC(obj, v) do { Anim *anim = (obj)->anim; anim->id = (v); anim->frame = 0; anim->timer = 0; ((u8 *)anim)[0xC] &= 0xF7; } while (0)

static inline void SetLevel(Screen *p, u8 level) {
    p->m10 = 0;
    p->m2 = level;
    p->m3 = level;
}

s32 sub_0800DD68(void) {
    s32 done;
    s32 result;
    u8 i;
    u8 cursor;
    u8 x;
    u8 y;
    Obj *obj;
    u16 *h;

    result = 1;
    D_03003E10 = 3;
    D_03003C84 = 0x64;
    D_03004FCC = 0;
    ClearPalette(&D_03004AE0);
    D_03004AE0.m8 = 0xFFFF;
    *(vu16 *)0x04000008 = 0x1D00;
    *(vu16 *)0x04000000 = 0x1140;
    *(vu16 *)0x04000008 = 0x1D00;
    ((u16 *)0x04000010)[0] = 0;
    ((u16 *)0x04000010)[1] = 0;
    sub_08001088(0x16, 0, 8, 0, 0, D_03004AE0.m2C);
    y = 0x10;
    x = 0x1E;
    for (i = 0; i < 15; i++) {
        if (i == 7) {
            y = 0x10;
            x += 0x78;
        }
        if (i == 15)
            x = 0x1E;
        h = spriteCreateAt(6, x, y);
        D_03005330[i] = h;
        y += 0x10;
        TO_OBJ(obj, h);
        if (i == 14)
            SetAnimC(obj, 0x1C);
        else
            SetAnim(obj, D_08022B48[i]);
        ((u8 *)obj->anim)[0xC] |= 0x20;
    }
    done = 0;
    cursor = 0;
    SetAnim(Deref(D_03005330[0]), D_08022B48[14]);
    sub_0801BBBA(&D_03004B20);
    sub_0801BE90(&D_03004B20, 0);
    sub_0801CCBC(&D_03004AE0);
    {
        s32 level = 0x1F;
        u32 a = D_03004AE0.m2C;
        u32 b = D_03004AE0.m30;
        if (a != 0) {
            D_03004AE0.m14 = a;
            D_03004AE0.mC = 0xFFFF;
        }
        if (b != 0) {
            D_03004AE0.m18 = b;
            D_03004AE0.mE = 0xFFFF;
        }
        D_03004AE0.m2 = level;
        D_03004AE0.m3 = level;
        D_03004AE0.m6 = 1;
    }
    sub_0801CCD6(&D_03004AE0);
    do {
        waitFrames(1);
        keyPollInput();
        objUpdateAll();
        sub_0801BE90(&D_03004B20, 0);
        if ((u16)(gKeysPressed & 0x80)) {
            TO_OBJ(obj, D_03005330[cursor]);
            if (cursor == 14) {
                if (D_03004FCC != 0)
                    SetAnimC(obj, 0x1E);
                else
                    SetAnimC(obj, 0x1C);
            } else {
                SetAnim(obj, D_08022B48[cursor]);
            }
            { u8 *open = D_08022B64;
            do {
                cursor = (cursor + 1) % 15;
            } while (open[cursor] == 0); }
            TO_OBJ(obj, D_03005330[cursor]);
            if (cursor == 14) {
                if (D_03004FCC != 0)
                    SetAnimC(obj, 0x1F);
                else
                    SetAnimC(obj, 0x1D);
            } else {
                SetAnim(obj, D_08022B48[cursor + 14]);
            }
            objTryAllocSlot(0x32);
        } else if ((u16)(gKeysPressed & 0x40)) {
            TO_OBJ(obj, D_03005330[cursor]);
            if (cursor == 14) {
                if (D_03004FCC != 0)
                    SetAnimC(obj, 0x1E);
                else
                    SetAnimC(obj, 0x1C);
            } else {
                SetAnim(obj, D_08022B48[cursor]);
            }
            { u8 *open = D_08022B64;
            do {
                if (cursor != 0)
                    cursor--;
                else
                    cursor = 14;
            } while (open[cursor] == 0); }
            TO_OBJ(obj, D_03005330[cursor]);
            if (cursor == 14) {
                if (D_03004FCC != 0)
                    SetAnimC(obj, 0x1F);
                else
                    SetAnimC(obj, 0x1D);
            } else {
                SetAnim(obj, D_08022B48[cursor + 14]);
            }
            objTryAllocSlot(0x32);
        } else if (gKeysPressed & 1) {
            if (cursor == 14) {
                obj = Deref(((struct Slots *)0x03005330)->m[14]);
                D_03004FCC = D_03004FCC == 0;
                if (D_03004FCC != 0)
                    SetAnimC(obj, 0x1F);
                else
                    SetAnimC(obj, 0x1D);
            } else {
                done = -1;
                result = 2;
                D_03003E84 = 0;
                objTryAllocSlot(0x30);
            }
        } else if (gKeysPressed & 2) {
            done = -1;
            result = 1;
            objTryAllocSlot(0x31);
        }
    } while (done == 0);
    for (i = 0; i < 15; i++)
        objDestroy((u32)D_03005330[i]);
    objUpdateAll();
    waitFrames(1);
    sub_0801BE90(&D_03004B20, 0);
    if (result == 2)
        counterStart(7, 0);
    SetLevel(&D_03004AE0, 0x1F);
    D_03004AE0.mC |= 0xFFFF;
    D_03004AE0.mE |= 0xFFFF;
    D_03004AE0.m6 = 9;
    sub_0801CCD6(&D_03004AE0);
    ClearPalette(&D_03004AE0);
    D_03004AE0.m8 |= 0xFFFF;
    D_03003E80 = D_08022B64[cursor] - 1;
    return result;
}
