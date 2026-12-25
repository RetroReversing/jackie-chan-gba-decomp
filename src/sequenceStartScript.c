#include "common.h"

typedef struct {
    u8 pad00[4];
    u32 size;       /* 0x04 */
    u8 pad08[0x28];
    s32 script;     /* 0x30 */
} SequenceSetup;
#define gSequenceSetup ((SequenceSetup *)0x03002C18)

s32 GAX2_estimate(SequenceSetup *setup);
s32 soundInitWorkArea(SequenceSetup *setup);

s32 sequenceStartScript(s32 script) {
    gSequenceSetup->script = script;
    GAX2_estimate(gSequenceSetup);
    if (gSequenceSetup->size > 0x1FB4) {
        return 0;
    }
    gSequenceSetup->size = 0x1FB4;
    /* The game keeps r12 on the stack across this one call; agbcc has no push or pop in a function's body. */
    asm("mov r0, ip\n\tpush {r0}");
    soundInitWorkArea(gSequenceSetup);
    asm("pop {r0}\n\tmov ip, r0");
    *(s32 *)0x03002C50 = -1;
    *(s8 *)0x03002C54 = 0;
    return -1;
}
