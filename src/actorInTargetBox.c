#include "common.h"

typedef struct { u8 pad0[0x5C]; u32 m5C; u8 pad60[4]; u32 m64; } Obj;
extern u32 gRelocBase;
extern u32 gCurActorRef;
static inline Obj *resolveRelocRef(u32 s, u32 *a) { u32 b;
    Obj *r = 0;
    s = *(u32 *)s;
    b = *a;
    if (s) { s = *(u16 *)s;
    if (s & 0x10000) s = 0;
    s = b + s;
    } r = (Obj *)s;
    return r;
    }
/* Returns a bitmask for whether self is inside the target's box around the current actor
   (arg1 is the half-width and arg2 the half-height, in 1/256 units).
   Bit 0 is set when self's y is inside the box, and bit 2 when its x is inside. */
s32 actorInTargetBox(Obj *self, s32 arg1, s32 arg2) {
    Obj *target, *t; u32 xmax, xmin, ymax, ymin;
    *&target = resolveRelocRef((u32)&gCurActorRef, &gRelocBase);
    xmax = (target->m5C & 0xFFFFFF00) + (arg1 << 8);
    xmin = (target->m5C & 0xFFFFFF00) - (arg1 << 8);
    do { do { do { do { do { do { if ((s32)xmin <= 4) xmin = 5; } while (0); } while (0); } while (0); } while (0); } while (0); } while (0);
    do { ymax = (target->m64 & 0xFFFFFF00) + (arg2 << 8); } while (0);
    ymin = (target->m64 & 0xFFFFFF00) - (arg2 << 8);
    if ((s32)ymin <= 4) ymin = 5;
    arg2 = 0;
    do { if ((self->m64 & 0xFFFFFF00) < ymax) do { do { do { do { do { if ((self->m64 & 0xFFFFFF00) > ymin) arg2 = 1; } while (0); } while (0); } while (0); } while (0); } while (0);
    if ((self->m5C & 0xFFFFFF00) > xmin && (self->m5C & 0xFFFFFF00) < xmax) arg2 += 4; } while (0);
    return arg2;
}
