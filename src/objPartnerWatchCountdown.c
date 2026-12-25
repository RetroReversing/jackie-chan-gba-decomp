#include "common.h"

typedef struct Obj Obj;
struct Obj {
    u8 b0_0:2;
    u8 b0_2:1;          /* 0x00: set to end the watch */
    u8 b0_3:1;          /* 0x00: set with b0_2 when the watch ends */
    u8 b0_4:4;
    u8 pad1[0x1F];
    void (*callback)(Obj *);    /* 0x20 */
    u8 pad24[0x20];
    s32 timer;          /* 0x44: frames left before the watch ends */
    u8 pad48[0x10];
    s32 partnerFlags;   /* 0x58: bits 1 and 2 mean the partner changed state */
};

/**
 * Per-frame step of a partner-watch object. If the partner's flags show a change, the watch ends at once.
 * Otherwise it counts its timer down, and when the timer has run out it ends the watch as well. Ending the
 * watch sets the done bits and clears the callback.
 */
void objPartnerWatchCountdown(Obj *obj) {
    Obj *o = obj;
    if (obj->partnerFlags & 6) {
        obj->b0_2 = 1;
        obj->callback = 0;
        obj->b0_3 = 1;
    }
    if (obj->timer != 0) {
        obj->timer--;
    } else {
        o->b0_2 = 1;
        o->callback = 0;
        o->b0_3 = 1;
    }
}
