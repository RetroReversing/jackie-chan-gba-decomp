#include "common.h"

extern u32 gRelocBase;
void setCmdByte(u8); void objTryAllocSlot(s32);
void objRunAltCallback(void); void sub_0800F344(void);
extern u16 *gCurActorRef; extern u8 kIndexedCmdTable[];
typedef struct { u8 pad[8]; u8 m8, m9, mA, mB, mC; } An;
typedef struct Ob { u8 m0; u8 p1[4]; u8 m5; u8 p6[0x12]; An *m18; u8 p1c[4]; void (*m20)(struct Ob *); void (*m24)(void); u8 p28[0x1C]; s32 m44; } Ob;
/**
 * Starts the action for the current actor's index: it allocates an object slot, clears flag 0x10, sets
 * the animation record to state 3, and queues the command code from kIndexedCmdTable. It also sets
 * this actor's bit in the reloc entry's flag word, then installs the step callbacks and runs the
 * alternate callback once. It is called from objStateThreeCallback.
 */
void actorStartIndexedAction(Ob *actor) {
    Ob *o; u8 *relEntry; u8 *entry; u8 idx; An *animRec; u32 base;
    { u16 **slot = &gCurActorRef; u32 *anchor = &gRelocBase; entry = (u8 *)*slot; do { base = *anchor; } while (0); }
    if (entry) { entry = (u8 *)(u32)*(u16 *)entry; if ((u16)(u32)entry & 0x10000) entry = 0; entry += base; }
    o = actor; relEntry = entry; entry = (u8 *)o; actor = (Ob *)relEntry;
    objTryAllocSlot(0x3B);
    { s32 m = -0x11; m &= o->m0; o->m0 = m; }
    do { animRec = o->m18; } while (0);
    { int state = 3; animRec->m8 = state; } animRec->m9 = 0; animRec->mB = 0; animRec->mC &= 0xF7;
    o->m44 = 1;
    idx = o->m5 - 1;
    setCmdByte(kIndexedCmdTable[idx]);
    *(u16 *)(relEntry + 0xE4) |= 1 << (idx + 1);
    o->m24 = sub_0800F344;
    o->m20 = (void (*)(Ob *))objRunAltCallback;
    o->m20(o);
}
