#include "common.h"

typedef struct { u8 pad0[8]; u8 id; u8 frame; u8 padA; u8 timer; u8 bits; } Anim_388;
typedef struct Act_388 {
    u8 pad0[4]; u8 count; u8 pad5[0x13]; Anim_388 *anim; u8 pad1C[4]; void *update; u8 pad24[4];
    u32 f0:3; u32 f3:1; u32 f4:1; u32 f5:1; u32 f6:2; u8 pad29[0x2C];
    u32 flags; u8 pad5C[0xC]; s32 m68; s32 m6C; s32 m70; u8 pad74[0x10]; u16 *other;
} Act_388;
extern void sub_080117D0(void *);
extern u32 gRelocBase;
extern u8 D_083C5260[];
extern void sub_080116FC(void);


/**
 * Runs the per-frame wander check for an actor. It returns early through sub_080117D0 when the actor
 * is inactive. Otherwise it clears the wander timers that have expired and, once the countdown reaches
 * zero or all timers are clear, sets the wander animation from gActorWanderAnims. If the actor has a
 * linked partner, the partner is put into animation 5, and the update callback is set to sub_080116FC.
 */
void actorUpdateWanderAnim(Act_388 *a)
{
    Act_388 *p = a;
    u16 **slot = &a->other;
    u32 *bp = &gRelocBase;
    u32 o = (u32)*slot;
    u32 base;
    do { base = *bp; } while (0);
    if (o) { o = *(u16 *)o; if (o & 0x10000) o = 0; o += base; }
    if (!(a->flags & 1)) {
        sub_080117D0(a);
        return;
    }
    if ((a->flags & 0x404) && a->f3)
        a->m6C = 0;
    else if ((p->flags & 0x202) && !p->f3)
        p->m6C = 0;
    if ((p->flags & 0x808) && p->f5)
        p->m70 = 0;
    else if ((p->flags & 0x1010) && !p->f5)
        p->m70 = 0;
    if (--a->count == 0 || (p->m68 == 0 && p->m6C == 0 && p->m70 == 0)) {
        p->m68 = 0;
        p->m6C = 0;
        p->m70 = 0;
        {
            u8 id = D_083C5260[p->other != NULL];
            Anim_388 *an = a->anim;
            an->id = id;
            an->frame = 0;
            an->timer = 0;
            an->bits &= 0xF7;
        }
        if (p->other != NULL) {
            Anim_388 *an = ((Act_388 *)o)->anim;
            if (an->id != 5) {
                an->id = 5;
                an->frame = 0;
                an->timer = 0;
                an->bits &= 0xF7;
            }
        }
        a->update = sub_080116FC;
    }
}
