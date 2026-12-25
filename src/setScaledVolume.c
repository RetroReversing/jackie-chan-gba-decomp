#include "common.h"

struct E { u8 pad[0x18]; u8 *p18; };
extern u32 gActorSpriteB;
extern u32 gRelocBase;
extern u16 D_03000A96;
extern u16 *D_x;
/**
 * Stores a volume in the current pool record's sub-record. It scales the requested volume by the
 * global at 0x03000A96 with a shift of 8, then writes it to byte +9 of the record. It is called from
 * sndChannelFade while an object fades or changes volume.
 */
void setScaledVolume(u8 volume) {
    u32 p, base, v;
    
    p = (u32)&gActorSpriteB; base = (u32)&gRelocBase; p = *(u32 *)p; base = *(u32 *)base;
    if (p) { p = *(u16 *)p; if (p & 0x10000) base = 0; p += base; }
    base = (u32)&D_03000A96; base = *(u16 *)base; v = (volume * base) >> 8; base = (u32)((struct E *)p)->p18; ((u8 *)base)[9] = v;
}
