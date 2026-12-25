#include "common.h"

typedef struct { char pad0[0xC]; u8 raw; } HeldSource;

typedef struct {
    char pad0[0x18];
    HeldSource *src;
    char pad1C[4];
    void *tickCallback;
    char pad24[4];
    u8 lo : 3;
    u8 heldFlag : 1;
    char pad29[0x13];
    void *entryCallback;
} HeldObj;

extern void objCheckHeldEntry(void);
extern void objHeldStateTick(void);

/*
 * Sets up an object's held state from its source record. The held flag (bit 3
 * of the byte at +0x28) is set when the source's bit 0 is set. Then objCheckHeldEntry
 * is installed as the entry callback and objHeldStateTick as the per-frame callback.
 */
void objInitHeldState(HeldObj *obj) {
    int isHeld = obj->src->raw & 1;
    s32 flag = 0;
    if (isHeld) {
        flag = -1;
    }
    obj->heldFlag = flag;
    obj->entryCallback = objCheckHeldEntry;
    obj->tickCallback = objHeldStateTick;
}
