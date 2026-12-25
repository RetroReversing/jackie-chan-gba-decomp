#include "common.h"

typedef struct { u8 pad0[0xC]; u8 mC; } Obj;
typedef struct {
    u8 m0;
    u8 pad1[0x17];
    Obj *m18;
    u8 pad1C[4];
    s32 m20;
    u8 pad24[0x20];
    s32 m44;
} Rec;

/**
 * Per-frame callback that makes an actor's sprite flash for a fixed number of frames. While the frame
 * counter is running, it sets or clears the sprite's 0x10 flag bit depending on the counter's low
 * bits. When the counter is zero, it sets the actor's state flags and clears its phase value. It is
 * installed as the update callback by the function at actorStartFlash.
 */
void actorUpdateFlash(Rec *actor) {
    Rec *cursor = actor;

    if (actor->m44 != 0) {
        for (;;) {
            s32 frame = cursor->m44;
            if (frame & 2) {
                actor->m18->mC |= 0x10;
            } else if (frame & 1) {
                actor->m18->mC &= 0xEF;
            }
            if (--cursor->m44 != -1) return;
        }
    } else {
        s32 zero = 0;
        u32 flags = 4;

        flags |= actor->m0;
        actor->m20 = zero;
        flags |= 8;
        actor->m0 = flags;
    }
}
