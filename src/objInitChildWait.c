#include "common.h"

struct Child {
    u8 pad0[0x15];
    u8 unk15;
};

struct Global03003E30 {
    u8 pad0[0x14];
    u16 *unk14;
};

struct Obj {
    u8 b0_0:4;
    u8 b0_4:1;
    u8 b0_5:3;
    u8 pad1[0x17];
    struct Child *unk18;
    u8 pad1C[4];
    void (*unk20)(void);
    u8 pad24[4];
    u8 b28_0:1;
    u8 b28_1:1;
    u8 b28_2:1;
    u8 b28_3:1;
    u8 b28_4:4;
    u8 b29_0:1;
    u8 b29_1:7;
    u8 pad2A[0xA];
    void (*unk34[4])(void);
    s32 unk44;
    u8 pad48[0x20];
    s32 unk68;
};

struct Child *poolAllocRecord(s32, s32);
void objTickTimerSetFlag4(void);
void objSetByte2BDefault(void);

/**
 * Initialises an object into its child-wait state: it attaches a child sprite (id 0x73), fills the
 * four callback slots with objSetByte2BDefault, and sets the 0x3C wait timer. It also installs objTickTimerSetFlag4
 * as the per-frame callback.
 */
void objInitChildWait(struct Obj *obj) {
    obj->unk34[0] = objSetByte2BDefault;
    obj->unk34[1] = objSetByte2BDefault;
    obj->unk34[2] = objSetByte2BDefault;
    obj->unk34[3] = objSetByte2BDefault;
    obj->unk18 = poolAllocRecord(0x73, 0x03004B20);
    obj->unk68 = ((struct Global03003E30 *)0x03003E30)->unk14[0x1C / 2];
    obj->b28_3 = 1;
    obj->b28_1 = 0;
    obj->b29_0 = 1;
    obj->unk18->unk15 = 0;
    obj->b0_4 = 0;
    obj->unk20 = objTickTimerSetFlag4;
    obj->unk44 = 0x3C;
}
