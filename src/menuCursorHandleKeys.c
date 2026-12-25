#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; } Sprite;
typedef struct { u8 pad0[0x18]; Sprite *sprite; } Obj;
typedef struct { u8 pad0[4]; u8 animOff; u8 animOn; u8 pad6[2]; u16 *handle; u8 padC[8]; } Entry;
extern u32 gRelocBase;
extern u8 gMenuCursor;
extern u16 gKeysPressed;
extern Entry gMenuItems[];
void objTryAllocSlot(s32);
/**
 * Handles menu input for one frame. Up and down move the menu cursor, wrapping at the ends, and move
 * the highlight from the old entry's sprite to the new one. When A is pressed it spawns the selection
 * object and returns 1; otherwise it returns 0.
 */
s32 menuCursorHandleKeys(void) {
Entry *e1; u32 bp1, o1, b1, m1, k1, q1, z1, t1; u8 an1; Sprite *s1; Sprite *v1; u8 next1;
Entry *e2; u32 bp2, o2, b2, m2, k2, q2, z2, t2; u8 an2; Sprite *s2; Sprite *v2; u8 next2;
u32 zz;
if (gKeysPressed & 0x40) {
if (gMenuCursor == 0)
{ next1 = 2; }
else
{ next1 = gMenuCursor - 1; }
q1 = gMenuCursor;
do { k1 = q1 << 2; } while (0);
k1 += q1;
k1 <<= 2;
t1 = (u32)gMenuItems;
e1 = (Entry *)(k1 + t1);
bp1 = (u32)&gRelocBase;
o1 = (u32)e1->handle;
b1 = *(u32 *)bp1;
if (o1) {
o1 = *(u16 *)o1;
if ((u16)o1 & 0x10000) o1 = 0;
o1 += b1;
}
b1 = e1->animOff;
s1 = ((Obj *)o1)->sprite;
z1 = 0;
s1->anim = b1;
s1->frame = z1;
s1->timer = z1;
m1 = 0xF7;
s1->flags &= m1;
gMenuCursor = next1;
q1 = gMenuCursor;
do { do { do { do { do { do { k1 = q1 << 2; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
do { k1 += q1; } while (0);
k1 <<= 2;
e1 = (Entry *)(k1 + t1);
o1 = (u32)e1->handle;
bp1 = *(u32 *)bp1;
if (o1) {
o1 = *(u16 *)o1;
if ((u16)o1 & 0x10000) o1 = 0;
o1 += bp1;
}
an1 = e1->animOn;
v1 = ((Obj *)o1)->sprite;
v1->anim = an1;
v1->frame = z1;
v1->timer = z1;
m1 &= v1->flags;
v1->flags = m1;
objTryAllocSlot(0x32);
} else do { if (gKeysPressed & 0x80) {
u32 w = gMenuCursor;
if (gMenuCursor == 2) {
m2 = 0;
if ((u16)w & 0x10000) m2 = w;
next2 = m2;
} else
{ next2 = gMenuCursor + 1; }
do {
q2 = gMenuCursor;
k2 = q2 << 2;
k2 += q2;
k2 <<= 2;
do { t2 = (u32)gMenuItems; } while (0);
e2 = (Entry *)(k2 + t2);
bp2 = (u32)&gRelocBase;
o2 = (u32)e2->handle;
b2 = *(u32 *)bp2;
if (o2) {
o2 = *(u16 *)o2;
if ((u16)o2 & 0x10000) o2 = 0;
o2 += b2;
}
b2 = e2->animOff;
s2 = ((Obj *)o2)->sprite;
z2 = 0;
s2->anim = b2;
s2->frame = z2;
s2->timer = z2;
m2 = 0xF7;
s2->flags &= m2;
gMenuCursor = next2;
q2 = gMenuCursor;
do { k2 = q2 << 2; } while (0);
k2 += q2;
k2 <<= 2;
e2 = (Entry *)(k2 + t2);
o2 = (u32)e2->handle;
bp2 = *(u32 *)bp2;
if (o2) {
o2 = *(u16 *)o2;
if ((u16)o2 & 0x10000) o2 = 0;
o2 += bp2;
}
an2 = e2->animOn;
v2 = ((Obj *)o2)->sprite;
v2->anim = an2;
v2->frame = z2;
v2->timer = z2;
m2 &= v2->flags;
v2->flags = m2;
objTryAllocSlot(0x32);
} while (0);
} else if (gKeysPressed & 1) {
objTryAllocSlot(0x31);
return 1;
} } while (0);
return 0;
}
