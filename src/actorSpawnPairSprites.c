#include "common.h"

typedef struct { u8 pad0[2]; u8 m2; u8 pad3[9]; u8 flags; } An; typedef struct { u8 pad0[0x18]; An *an; } Ob;
extern u32 D_03000A5C; extern u32 D_03000A60; extern u32 gRelocBase; u32 sub_08004550(s32, s32, s32); void sub_080030E8(void);
/**
 * Spawns two sprites with sub_08004550 and stores them in D_03000A5C and D_03000A60. Each gets flag
 * 0x20 on its animation record and a cleared field, and the first also gets flag 0x10. It then calls
 * sub_080030E8 to finish the setup.
 */
void actorSpawnPairSprites(void) {
    u32 h1, h2, h3, b, b2, k, z, f, f2, p, q, slot2, *slot, *anchor;
    h1 = sub_08004550(0x14, 0x78, 0x93); slot = &D_03000A5C; *slot = h1; anchor = &gRelocBase; p = *anchor;
    if (h1) { h1 = *(u16 *)h1; if ((u16)h1 & 0x10000) h1 = 0; h1 += p; }
    p = (u32)((Ob *)h1)->an; k = 0x20; z = 0; f = ((An *)p)->flags; if ((u16)p & 0x10000) f = 0; f |= k; ((An *)p)->flags = f;
    ((Ob *)h1)->an->m2 = z;
    h2 = sub_08004550(0x14, 0x78, 0x9D); q = (u32)&D_03000A60; *(u32 *)q = h2; b2 = *anchor;
    if (h2) { h2 = *(u16 *)h2; if ((u16)h2 & 0x10000) h2 = 0; h2 += b2; }
     q = (u32)((Ob *)h2)->an; f2 = ((An *)q)->flags; k |= f2; ((An *)q)->flags = k;
    ((Ob *)h2)->an->m2 = z;
    h3 = *slot; anchor = (u32 *)*anchor;
    if (h3) { h3 = *(u16 *)h3; if ((u16)h3 & 0x10000) h3 = 0; h3 += (u32)anchor; }
    q = (u32)((Ob *)h3)->an; { u32 t = 0x10; f2 = ((An *)q)->flags; t |= f2; ((An *)q)->flags = t; }
    sub_080030E8();
}
