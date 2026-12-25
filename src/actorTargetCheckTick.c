#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1;
    u8 pad29[0x68 - 0x29];
    s32 vx;
    u32 pad6c;
    s32 vy;
} Obj;
typedef struct { u8 pad0[0x20]; void *next; u8 pad24[0x58 - 0x24]; u32 f58; u8 pad5c[0x68 - 0x5C]; s32 v68; u32 pad6c; s32 v70; u8 pad74[0x122 - 0x74]; u16 h122; } Self;
extern u16 *D_03003E1C;
extern u32 D_03000000;
extern void sub_08017AA8(void);
void sub_0801826C(void *, void *);
u8 sub_080181F4(void *, void *, s32, s32, s32, s32);

/**
 * Per-frame step that checks an actor against the current actor and updates its facing and effect
 * state. When the check finds no hit, or the actor's flag bit 4 is set, it hands the next step to
 * sub_08017AA8 and returns. It is set as the next step by actorBeginTargetCheck.
 */
void actorTargetCheckTick(Self *self) {
    u16 **slot = &D_03003E1C;
    u32 *anchor = &D_03000000;
    u32 o;
    u32 base;
    u8 r;

    o = (u32)*slot;
    do { base = *anchor; } while (0);
    if (o != 0) {
        o = *(u16 *)o;
        if (o & 0x10000) o = 0;
        o += base;
    }
    self->v68 = 0;
    self->v70 = 0;
    sub_0801826C(self, (void *)o);
    r = sub_080181F4(self, (void *)o, 10, 4, 0x78, 0);
    if (r == 0) { if (self->h122 == 0) {
                self->next = sub_08017AA8;
            }
            return; }
    if (r & 1) {
        if (self->f58 & 4) { if (self->h122 == 0) {
                self->next = sub_08017AA8;
            }
            return; }
        ((Obj *)self)->b3 = 1;
        self->v68 = 0x100;
    } else if (r & 2) {
        if (self->f58 & 2) {
                    if (self->h122 == 0) {
                self->next = sub_08017AA8;
            }
            return;
        }
        ((Obj *)self)->b3 = 0;
        self->v68 = 0x100;
    }
    if (r & 8) {
        ((Obj *)self)->b5 = 0;
        self->v70 = 0x100;
    } else if (r & 4) {
        ((Obj *)self)->b5 = 1;
        self->v70 = 0x100;
    }
}
