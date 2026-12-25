#include "common.h"

typedef struct { u8 pad[0xC]; u8 mC; } Spr;
typedef struct { u8 m28; } Flags;
typedef struct Obj Obj;
struct Obj { u8 pad[0x18]; Spr *m18; u8 pad1C[4]; void (*m20)(Obj *); u8 pad24[4]; union { u8 m28; struct { s8 a0 : 1; s8 a1 : 1; s8 a2 : 1; s8 b3 : 1; } f; } u; u8 pad2C[0x58]; u16 *m84; };
void playerStartBackFlip(Obj *);
void scriptCursorReset(Obj *);
void actorStartScript(Obj *);
void objInitCallbackState(Obj *);
extern u32 gRelocBase;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

static inline u16 facingKeys4(Obj *obj) { u16 keys; if (obj->m18->mC & 1) keys = gKeysHeld & 0x10; else keys = gKeysHeld & 0x20; return keys; }
static inline u16 facingKeys0(Obj *obj) { u16 keys; if (obj->m18->mC & 1) keys = gKeysPressed & 0x10; else keys = gKeysPressed & 0x20; return keys; }

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/**
 * Per-frame update for an object in its walking state. When no entry is
 * resolved, it picks the forward callback from the held-input bits. If the
 * sprite asks for a turn-around (bit 3 of mC), it flips the sprite's facing
 * bit and the object's bit 3, then runs the sprite setup again.
 */
void actorTurnAround(Obj *arg) {
    Obj *obj = arg;
    u16 *entry;
    Spr *sprite;

    if (obj->m84)
        entry = resolve_entry(&obj->m84, &gRelocBase);
    else
        entry = 0;
    if (entry == 0) {
        if (facingKeys4(obj) && (gKeysHeld & 2))
            obj->m20 = actorStartScript;
        else if (facingKeys4(obj) && (gKeysHeld & 1))
            obj->m20 = scriptCursorReset;
        else if (facingKeys0(obj))
            obj->m20 = playerStartBackFlip;
    }
    sprite = obj->m18;
    if (sprite->mC & 8) {
        if (sprite->mC & 1)
            sprite->mC &= 0xFE;
        else
            sprite->mC |= 1;
        if ((s32)(obj->u.m28 << 28) < 0) {
            s32 bits = -9;
            bits &= obj->u.m28;
            obj->u.m28 = bits;
        } else {
            s32 bits = 8;
            bits |= obj->u.m28;
            obj->u.m28 = bits;
        }
        objInitCallbackState(arg);
    }
}
