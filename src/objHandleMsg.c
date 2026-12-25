#include "common.h"

typedef struct Obj Obj;
typedef struct Msg {
    u8 flagsLo:2;
    u8 handled:1;
    u8 pad1[0x33];
    s32 id;
    u8 pad38[8];
    u8 busy:1;
} Msg;
struct Obj {
    u8 pad0[0x28];
    u32 slots[0x104];
    s32 lastId;
    u8 finished:1;
};
extern void (*gObjPreHook)(Obj *);
extern void (*gObjDoneHook)(Obj *);
extern u32 gSlotDefaults[];
void objStartTrackedPos(Obj *);
void spawnEntityKind98(void);

/**
 * Handles one finished message. It runs the pre-hook if one is set, resets the message's
 * slot to the default value, and marks the message handled. Then it runs the done hook when
 * the message is the last id, or sets the finished flag if there is no hook. Clears busy at the end.
 */
void objHandleMsg(Obj *obj, Msg *msg) {
    if (gObjPreHook != 0) {
        gObjPreHook(obj);
    }
    obj->slots[msg->id] = gSlotDefaults[0];
    msg->handled = 1;
    objStartTrackedPos(obj);
    if (msg->id == obj->lastId) {
        if (gObjDoneHook != 0) {
            gObjDoneHook(obj);
        } else {
            obj->finished = 1;
        }
    } else {
        spawnEntityKind98();
    }
    msg->busy = 0;
}
