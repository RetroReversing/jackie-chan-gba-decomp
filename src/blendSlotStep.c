#include "common.h"

typedef struct {
    u8 pad0[0xC];
    u8 flags;
} Sprite;
typedef struct {
    u8 pad0[0x18];
    Sprite *sprite;
    u8 pad1C[4];
    void *state;
} Obj;
typedef struct {
    u16 *link;
    s16 step;
    u8 pad6[2];
    u16 level;
    u8 padA[2];
    void *state;
} Slot;
extern u32 gRelocBase;

static inline void *resolve(u16 **slot, u32 *anchor) {
    u16 *entry = *slot;
    u32 base;
    do { base = *anchor; } while (0);
    if (entry)
        entry = (u16 *)((u32)*entry + base);
    return entry;
}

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
 * Advances one blend slot by one frame. The slot's level moves by its step, clamped to 0..0x1000, and
 * is written to BLDALPHA (0x04000052). When the fade ends it returns the sprite to normal, hands the
 * slot's state back to the linked object, and returns -1; otherwise it returns 0.
 */
s32 blendSlotStep(Slot *slot) {
    u32 *relocPtr = &gRelocBase;
    Obj *target = (Obj *)slot->link;
    u32 relocBase = *relocPtr;
    s32 finished;
    u16 amount;
    if (target) {
        target = (Obj *)(u32)*(u16 *)target;
        if ((u16)(u32)target & 0x10000) target = 0;
        target = (Obj *)((u32)target + relocBase);
    }

    do { finished = 0; } while (0);
    if (slot->step > 0) {
        amount = (u16)slot->step;
        if (slot->level != 0x1000) {
            slot->level = amount + slot->level;
            if (slot->level > 0x1000)
                slot->level = 0x1000;
        } else
            do { do { do { finished = -1; } while (0); } while (0); } while (0);
    } else {
        amount = (u16)-slot->step;
        if (slot->level == 0)
            do { do { do { finished = -1; } while (0); } while (0); } while (0);
        else if (slot->level > amount)
            { amount = slot->level - amount;
            slot->level = amount; }
        else
            slot->level = finished;
    }
    *(volatile u16 *)0x04000052 = (slot->level >> 8) | 0x900;
    if (finished) {
        *(volatile u16 *)0x04000052 = 0x908;
        target->sprite->flags &= 0xBF;
        target->state = slot->state;
        slot->link = 0;
        return -1;
    }
    return 0;
}
