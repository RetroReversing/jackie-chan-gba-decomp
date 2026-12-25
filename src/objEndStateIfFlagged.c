#include "common.h"

typedef struct {
    u8 state;           /* 0x00 */
    u8 pad01[3];
    u8 flags;           /* 0x04: bit 0, done */
    u8 kind;            /* 0x05 */
    u8 pad06[0x1A];
    void *step;         /* 0x20 */
    u8 pad24[7];
    u8 savedKind;       /* 0x2B */
} Obj;

/**
 * Clears flag 4 of the object's flags and saves its kind at +0x2B. When the object is flagged as done, it
 * also stops the callback and marks the object for removal. Nothing calls it.
 */
void objEndStateIfFlagged(Obj *obj) {
    obj->flags &= 0xFB;
    obj->savedKind = obj->kind;
    if (obj->flags & 1) {
        obj->state |= 4;
        obj->step = 0;
        obj->state |= 8;
    }
}
