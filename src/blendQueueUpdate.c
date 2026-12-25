#include "common.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
#endif

/* GBA blend alpha register (BLDALPHA): EVA in the low byte, EVB in the high byte. */
#define REG_BLDALPHA (*(vu16 *)0x04000052)

/* One blend fade slot, 0x10 bytes. gBlendSlots[gBlendSlotIndex] is the active one. */
typedef struct BlendSlot {
    u16 *targetOffset; /* 0x00: u16 offset from gRelocBase to the target, NULL when idle */
    s16 step;          /* 0x04: alpha change per frame, negative fades out */
    u8 pad6[2];
    u16 alpha;         /* 0x08: 0..0x1000 */
    u8 padA[2];
    s32 finalValue;    /* 0x0C: stored in the target's value field when the fade ends */
} BlendSlot;

typedef struct BlendTargetSprite { u8 pad0[0xC]; u8 flags; } BlendTargetSprite;

typedef struct BlendTarget { u8 pad0[0x18]; BlendTargetSprite *sprite; u8 pad1C[4]; s32 value; } BlendTarget;

extern u32 gRelocBase;
extern BlendSlot gBlendSlots[8];
extern u8 gBlendSlotIndex;
s32 blendSlotStep(BlendSlot *slot);

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if ((u16)(u32)entry & 0x10000) entry = 0;
    if (entry) { entry = (u16 *)(u32)*entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry = (u16 *)((u32)entry + base); }
    return entry;
}

/* Runs once per frame. When the active blend slot's fade has finished, moves on to the next slot,
   sets the blend flag (0x40) on its target sprite and writes BLDALPHA from that slot's alpha. */
void blendQueueUpdate(void) {
    BlendSlot *slot;
    BlendTarget *target;

    slot = &gBlendSlots[gBlendSlotIndex];
    if (slot->targetOffset != 0 && blendSlotStep(slot) != 0) {
        gBlendSlotIndex = (gBlendSlotIndex + 1) % 8;
        slot = &gBlendSlots[gBlendSlotIndex];
        if (slot->targetOffset != 0) {
            target = (BlendTarget *)resolve_entry(&slot->targetOffset, &gRelocBase);
            target->sprite->flags |= 0x40;
            REG_BLDALPHA = ((slot->alpha >> 8) << 8) | (slot->alpha >> 8);
        }
    }
}
