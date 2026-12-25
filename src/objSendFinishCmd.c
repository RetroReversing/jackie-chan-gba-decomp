#include "common.h"

extern u8 gPhaseStarted;
void setCmdByte(s32);

typedef struct {
    u8 pad0[0xC];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
} Sub_08017BA8;

typedef struct {
    u8 f0 : 1;
    u8 f1 : 1;
    u8 f2 : 1;
    u8 f3 : 1;
    u8 pad1[0x17];
    Sub_08017BA8 *m18;
    u8 pad1C[4];
    s32 m20;
} Obj_08017BA8;

/**
 * Finishes an object once bit 0x08 of the flags byte at offset 0x0C in its record (reached through
 * offset 0x18) is set. It then sends command 0x1A, sets the shared command-state byte to 1, marks the
 * object's flags 2 and 3, and clears its callback value. It is installed as the next callback by
 * objEnterSendState.
 */
void objSendFinishCmd(Obj_08017BA8 *obj) {
    if (obj->m18->f3) {
        setCmdByte(0x1A);
        {
            u8 one = 1;
            gPhaseStarted = one;
        }
        obj->f2 = 1;
        obj->m20 = 0;
        obj->f3 = 1;
    }
}
