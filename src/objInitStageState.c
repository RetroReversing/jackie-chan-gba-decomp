#include "common.h"

extern u8 D_083C56EC[];

extern void objStageNoopState(void);
extern void objStageNoopSlot38(void);
extern void objStageNoopState2(void);
extern void objStageNoopSlot40(void);
extern void objEnterRandomAnimState(void);
void actorStartChoosePhase(void *obj);
void actorInitFromDef(void *, const void *);
void setCmdByte(s32);

typedef struct {
    u8 f0 : 4;
    u8 f4 : 1;
    u8 pad1[0x1F];
    void (*f20)(void *);
    u8 pad24[0x10];
    void (*f34)(void);
    void (*f38)(void);
    void (*f3C)(void);
    void (*f40)(void);
    u8 pad44[0x4C];
    void (*f90)(void);
} Obj;

/**
 * Initialises an object's state for the current stage. It installs four state callbacks, sets up its
 * sprite from a data table, plays a sound effect that depends on the stage (0x22 on stage 7, otherwise
 * 0x1B), clears the flag at bit 4 and installs the update handler.
 */
void objInitStageState(Obj *obj) {
    u8 *bytes = (u8 *)obj;
    obj->f34 = objStageNoopState;
    obj->f38 = objStageNoopSlot38;
    obj->f3C = objStageNoopState2;
    obj->f40 = objStageNoopSlot40;
    actorInitFromDef(obj, (const void *)((u32)D_083C56EC));
    if (*(u8 *)0x03003E80 == 7)
        setCmdByte(0x22);
    else
        setCmdByte(0x1B);
    obj->f4 = 0;
    *(void (**)(void))(bytes + 0x90) = objEnterRandomAnimState;
    obj->f20 = actorStartChoosePhase;
}
