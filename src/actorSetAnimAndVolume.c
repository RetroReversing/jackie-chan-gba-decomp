#include "common.h"

extern u32 gRelocBase;
typedef struct { u8 pad0[8]; u8 unk8; u8 unk9; u8 padA; u8 unkB; u8 flags; } AnimRec;
typedef struct { u8 pad0[0x18]; AnimRec *anim; } ObjRec;
extern u16 D_03000A96; extern u16 *gActorSpriteA; extern u16 *gActorSpriteB; s32 __divsi3(s32, s32);
/**
 * Sets the animation id on the current actor's animation record and clears bits in its flag byte. It
 * then clears a flag bit on the second actor record, stores the volume level from __divsi3 in
 * D_03000A96, and writes the level scaled by the volume to the first record. It is called from
 * actorInitFromDef.
 */
void actorSetAnimAndVolume(u32 anim, u32 volume) {
    AnimRec *t2; u16 *out; u32 h1, h2, h3, h4, lvl, b, b2, b3, q, m, slot; u32 *anchor;
    if ((u16)volume & 0x10000) h1 = 0; volume <<= 24; volume >>= 24;
    q = (u32)&gActorSpriteA; anchor = &gRelocBase; h1 = *(u32 *)q; b = *anchor;
    if (h1) { h1 = *(u16 *)h1; if ((u16)h1 & 0x10000) h1 = 0; h1 += b; }
    q = (u32)((ObjRec *)h1)->anim; b = 0; ((AnimRec *)q)->unk8 = anim; ((AnimRec *)q)->unk9 = b; ((AnimRec *)q)->unkB = b; do { ((AnimRec *)q)->flags &= 0xF7; } while (0);
    b = (u32)((ObjRec *)h1)->anim; m = 0xEF; h1 = ((AnimRec *)b)->flags; ((AnimRec *)b)->flags = m & h1;
    h2 = (u32)&gActorSpriteB; slot = h2; h2 = *(u32 *)h2; b2 = *anchor;
    if (h2) { h2 = *(u16 *)h2; if ((u16)h2 & 0x10000) h2 = 0; h2 += b2; }
    t2 = ((ObjRec *)h2)->anim; h1 = t2->flags; if ((u16)h1 & 0x10000) h1 = 0; m &= h1; t2->flags = m;
    do { out = &D_03000A96; } while (0); if ((u16)b2 & 0x10000) h1 = 0; { lvl = __divsi3(0x3F00, volume); *out = lvl; }
    h4 = *(u32 *)slot; anchor = (u32 *)*anchor;
    if (h4) { h4 = *(u16 *)h4; if ((u16)h4 & 0x10000) h4 = 0; h4 += (u32)anchor; }
    lvl *= volume; lvl >>= 8;
    h4 = (u32)((ObjRec *)h4)->anim; ((AnimRec *)h4)->unk9 = lvl;
}
