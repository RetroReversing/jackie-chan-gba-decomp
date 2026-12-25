#include "common.h"

extern void setCmdByte(s32);
extern void fadeFinish(void);
extern void waitRelocFlagThenChain(void);
struct S { u8 pad[0x20]; void (*m20)(void); void (*m24)(void); };
/**
 * Per-frame callback for the decay effect: once sDecayMode is 3 and both decay offsets are under 128,
 * it writes 0x24 through setCmdByte and switches the owner's callbacks to fadeFinish and
 * waitRelocFlagThenChain. Installed by objSetPostFadeSteps; the 0x24 value's meaning is not yet known.
 */
void decayCheckSettled(struct S *obj) {
    if (*(u8 *)0x03000B50 == 3) {
        u32 offX = *(u16 *)0x03000B52 >> 7;
        u32 offY = *(u16 *)0x03000B54 >> 7;
        if (offX == 0 && offY == 0) {
            setCmdByte(0x24);
            obj->m24 = fadeFinish;
            obj->m20 = waitRelocFlagThenChain;
        }
    }
}
