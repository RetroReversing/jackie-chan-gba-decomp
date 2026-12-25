#include "common.h"

typedef struct Child Child;
struct Child { void (**vtbl)(Child *); };
typedef struct { u8 pad0[0xC]; u32 count; } AnimHeader;
typedef struct { u8 pad0[2]; u16 rate; } AnimInfo;
typedef struct {
    AnimHeader *header;
    AnimInfo *info;
    Child **children;
    u8 m0C;
    u8 m0D;
    u8 m0E;
    u8 m0F;
    u8 m10;
    u8 m11;
    u8 m12;
    u8 pad13[2];
    u8 m15;
    u8 pad16[2];
    s8 m18;
    u8 pad19[0xB];
    u8 m24;
    u8 m25;
    u8 pad26[4];
    u16 m2A;
    u8 pad2C[4];
    u16 m30;
    u16 m32;
    u16 m34;
    u8 pad36[6];
    u32 m3C;
    u32 m40;
    u32 m44;
    u8 pad48[0xA];
    u8 m52;
} Anim;
extern u64 gAnimFrameStep;
u64 sub_08020F4C(u64, u64);
/**
 * Resets an animation to its starting state: clears the playback counters and sets the frame step from
 * the animation's rate (gAnimFrameStep = 2^32 / rate). It then calls each child object's init method.
 * It is reached through a function pointer, not a direct call.
 */
void GaxChannelInit(Anim *anim) {
    u32 i;
    anim->m44 = 0;
    anim->m10 = 0;
    anim->m3C = 0;
    anim->m2A = 0x8AD0;
    anim->m11 = 1;
    ((u8 *)anim)[0x15] = 0xFF;
    { s32 neg = -1; ((s8 *)anim)[0x18] = neg; }
    anim->m0C = 0;
    anim->m12 = 0;
    anim->m0D = 0;
    anim->m0F = 0;
    anim->m0E = 0;
    anim->m24 = 0;
    anim->m25 = 0;
    anim->m34 = 0;
    anim->m32 = 0;
    anim->m30 = 0;
    anim->m52 = 1;
    gAnimFrameStep = 0x100000000ULL / anim->info->rate;
    for (i = 0; i < anim->header->count; i++) {
        Child *child = anim->children[i];
        (*child->vtbl)(child);
    }
}
