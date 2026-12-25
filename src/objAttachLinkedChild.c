#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct Ent {
    u8 pad0[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(void); u8 pad24[4];
    u8 m28_0:3; u8 flip:1; u8 m28_4:1; u8 m28_5:2; u8 m28_7:1;
    u8 m29_0:1; u8 m29_1:7;
    u8 pad2A[0x3A]; s32 m64; s32 m68;
} Ent;
typedef struct { u8 pad[0x28]; u8 f; } Raw;
typedef struct { u8 lo:3; u8 flip:1; u8 b4:1; u8 b56:2; u8 b7:1; } Bits;
typedef struct { u8 pad[0x28]; u32 lo:3; s32 s:1; } Sg;
extern u32 gRelocBase;
extern u16 *gCurActorRef;
void sub_080182B4(Ent *a, Ent *b);
void objUpdateLinkedChild(void);

static inline Ent *resolve(u16 **s, u32 *a) {
    u32 base;
    u16 *e = *s;
    do { base = *a; } while (0);
    if (e) { e = (u16 *)(u32)*e; if ((u32)e & 0x10000) e = 0; e = (u16 *)((u32)e + base); }
    return (Ent *)e;
}
static inline void setAnim(Spr *s, int n) {
    s->m8 = n;
    s->m9 = 0;
    s->mB = 0;
    s->mC &= 0xF7;
}

static inline Ent *get0(void) { Ent *r = 0; r = resolve(&gCurActorRef, &gRelocBase); return r; }
static inline Ent *get(void) { Ent *r = 0; r = get0(); return r; }

/**
 * Attaches the current actor to a parent object as a linked child. It sets the parent's sprite
 * animation, runs sub_080182B4 on the pair, clears the parent's sprite flag, seeds the child's
 * timing fields, and installs objUpdateLinkedChild as the parent's per-frame callback.
 */
void objAttachLinkedChild(Ent *parent) {
    Ent *child = get();
    int one;
    setAnim(parent->m18, 4);
    sub_080182B4(child, parent);
    child->m18->mC &= 0xEF;
    {
        int wantBit = 0;
        Bits *childFlags;
        u32 flagByte;

        childFlags = (Bits *)&((Raw *)child)->f;/*__repair_loop_weight*/do {
        flagByte = *(u8 *)childFlags;} while (0);
        if (!(flagByte << 0x1C >> 0x1F)) wantBit = 1;
        one = 1; { int bit3 = wantBit & one; int newByte; bit3 <<= 3; newByte = -9; newByte &= flagByte; newByte |= bit3; *(u8 *)childFlags = newByte; }
        do { do { do { do { child->m68 = 0x500;
child->m64 = parent->m64;
childFlags->b4 = 0; } while (0); } while (0); } while (0); } while (0);
        childFlags->b7 = 1;
    }
    do { *((u8 *)child + 0x29) |= one;
    parent->m20 = objUpdateLinkedChild; } while (0);
}
