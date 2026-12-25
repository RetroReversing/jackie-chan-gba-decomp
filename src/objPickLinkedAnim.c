#include "common.h"

s32 actorBeginLinkedAnim(void *, s32);
s32 objStartLinkedAnim(void *, s32);

typedef struct { u8 pad[0xC]; u8 flags; } Info;
typedef struct { u8 pad[0x18]; Info *info; u8 pad2[0x40]; u32 key; } Obj;

extern u16 *gCurActorRef;
extern u32 gRelocBase;

/**
 * Starts a linked animation on an object, unless its info flag 0x40 is set. It calls
 * objStartLinkedAnim when the object's key is below the current actor's key, and actorBeginLinkedAnim
 * otherwise. It returns the callee's result.
 */
s32 objPickLinkedAnim(Obj *obj, s32 state) {
    s32 status;
    Obj *curActor;
    do { status = 0; } while (0);
    { u32 entry; u32 anchorBase; u16 **slot = &gCurActorRef; u32 *anchor = &gRelocBase; entry = (u32)*slot; do { anchorBase = *anchor; } while (0); if (entry) { entry = *(u16 *)entry; if (entry & 0x10000) entry = 0; entry += anchorBase; } curActor = (Obj *)entry; }
    do { do { if (!(obj->info->flags & 0x40)) {
        if (obj->key < curActor->key)
            do { do { status = objStartLinkedAnim(obj, state); } while (0); } while (0);
        else
            do { do { status = actorBeginLinkedAnim(obj, state); } while (0); } while (0);
    } } while (0); } while (0);
    do { do { do { do { return status; } while (0); } while (0); } while (0); } while (0);
}
