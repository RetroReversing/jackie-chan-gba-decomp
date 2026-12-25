#include "common.h"

typedef struct { u8 pad0[8]; u8 m8; u8 m9; u8 mA; u8 mB; u8 mC; } Spr;
typedef struct { u8 pad0[0x18]; Spr *m18; } Obj;
typedef struct { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[2]; u32 m8; u8 padC[8]; } Entry;
typedef struct { u8 pad0[4]; u8 m4; u8 m5; u8 pad6[2]; u32 m8; u8 padC[4]; u8 m10; } Menu;
void sub_08018F94(s32);
void sub_0800418C(void);
void sub_08018EB4(void);
extern u16 gKeysPressed;
extern u8 gMenuCursor;
extern Entry gMenuItems[];
extern s32 D_03003E60;
extern u32 gRelocBase;
#define ZX(v) if ((u16)(u32)(v) & 0x10000) v = 0;
#define ZB(x, k, v) if ((u16)(u32)(x) & (0x10000 << (k))) v = 0;
#define KEEP(v) dead = dead2 + (u32)(v); dead2 = dead;
#define SPR(h) ((u32)((Obj *)(h))->m18)
#define S(p) ((Spr *)(p))
/**
 * Handles Up and Down presses on a menu: it moves the cursor through the menu's entries, wrapping at
 * the ends, and updates the highlighted sprite. When A is pressed instead, it confirms the current
 * entry and runs the matching screen handler. It always returns 0.
 */
s32 menuMoveCursor(Menu *m) {
    u32 r0 = 0, r1 = 0, r2 = 0, r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, ip = 0, k;
    u32 dead, dead2 = 0x5A5A;
    k = gKeysPressed;
    if (k & 0x40) {
        r0 = (u32)&gMenuCursor; r1 = *(u8 *)r0; r6 = r0;
        if (r1 == 0) r0 = 2; else r0 = (u8)(r1 - 1);
        ip = r0;
        r1 = *(u8 *)r6; ZX(r1) r0 = r1 << 2;
    } else if (k & 0x80) {
        r0 = (u32)&gMenuCursor; r1 = *(u8 *)r0; r6 = r0;
        do { do { do { do { do { if (r1 == 2) { r2 = 0; if ((u16)(u32)m & 0x80000) r2 = 1; else if ((u8)(u32)m & 0x100000) r2 = 1; do { ip = r2; } while (0); } else { r0 = (u8)(r1 + 1); ip = r0; } } while (0); } while (0); } while (0); } while (0); } while (0);
        r7 = *(u8 *)r6; ZX(r7) r0 = r7 << 2; r1 = r7;
    } else goto next;
    r0 += r1; r0 <<= 2;
    do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r5 = (u32)gMenuItems; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); r1 = r0 + r5;
    do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r4 = (u32)&gRelocBase; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    r0 = ((Entry *)r1)->m8; do { r2 = *(u32 *)r4; } while (0);
    do { do { do { if (r0) { r0 = *(u16 *)r0; ZX(r0) r0 += r2; } } while (0); } while (0); } while (0);
    r2 = ((Entry *)r1)->m4; ZX(r2)
    r1 = SPR(r0); do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r3 = 0; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    S(r1)->m8 = r2; do { do { do { do { do { do { do { do { S(r1)->m9 = r3; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); S(r1)->mB = r3;
    do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r2 = 0xF7; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); do { ZB(r6, 1, r2) r0 = r2; } while (0); r7 = S(r1)->mC; ZX(r7) do { r0 &= r7; } while (0); S(r1)->mC = r0;
    r0 = ip; *(u8 *)r6 = r0; r0 <<= 2; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r6 = *(u8 *)r6; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); ZX(r6) do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { r0 += r6; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); r0 <<= 2; r1 = r0 + r5;
    r0 = ((Entry *)r1)->m8; do { do { do { do { do { do { do { r4 = *(u32 *)r4; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    if (r0) { r0 = *(u16 *)r0; ZX(r0) r0 += r4; }
    r1 = ((Entry *)r1)->m5; ZX(r1)
    r0 = SPR(r0);
    S(r0)->m8 = r1; S(r0)->m9 = r3; S(r0)->mB = r3;
    r1 = S(r0)->mC; ZX(r1) do { r2 &= r1; } while (0); S(r0)->mC = r2;
    ZB(r7, 2, r3) sub_08018F94(0x32);
    goto end;
next:
    r0 = 1; do { r0 &= k; } while (0);
    if (r0) {
        r0 = 1; r2 = m->m10; ZX(r2) r0 -= r2; m->m10 = r0; r1 = (u8)r0;
        do { do { do { do { do { if (r1) {
            do { r0 = 1; m->m4 = r0; } while (0);
            r0 = 2; m->m5 = r0;
            r1 = (u32)&D_03003E60; r0 -= 3; *(s32 *)r1 = r0;
            sub_0800418C();
        } else {
            r0 = 3; m->m4 = r0;
            r0 = 4; m->m5 = r0;
            D_03003E60 = r1;
            sub_08018EB4();
        } } while (0); } while (0); } while (0); } while (0); } while (0);
        r0 = (u32)&gRelocBase; r7 = m->m8; r0 = *(u32 *)r0;
        if (r7) { r7 = *(u16 *)r7; ZX(r7) r7 += r0; }
        r0 = r7; r2 = m->m5; ZX(r2) r1 = SPR(r0); r0 = 0;
        S(r1)->m8 = r2; S(r1)->m9 = r0; S(r1)->mB = r0;
        r0 = 0xF7; r2 = S(r1)->mC; ZX(r2) do { r0 &= r2; } while (0); S(r1)->mC = r0; ZB(r7, 2, r3)
        sub_08018F94(0x30);
    }
end:
    KEEP(r3) KEEP(r4) KEEP(r5) KEEP(r6) KEEP(ip) KEEP(r2) KEEP(r7) KEEP(r1) KEEP(r0)
    return 0;
}
