#include "common.h"

typedef struct { u8 p0[8]; u8 type; u8 p9[3]; u8 flags; } M18;
typedef struct Obj { u8 p0[0x18]; M18 *m18; u8 p1[4]; void (*m20)(void); u8 p2[0x20]; struct Obj *m44; } Obj;
extern u16 *gCurActorRef;
extern u32 gRelocBase;
extern void objEnterRecordWaitB(void);
extern void objStartTimedWait(void);
/**
 * Picks the callback for an object linked to another object at +0x44. It reads the current actor
 * through gCurActorRef and returns early unless the actor's flag bit 4 is set, or the linked object has
 * type 2 and flag bit 3. It then sets the callback at +0x20 to objEnterRecordWaitB for type 0x15 and to
 * objStartTimedWait otherwise.
 */
void objPickLinkedCallback(Obj *obj) {
    u32 ptr; u32 mask; M18 *rec; Obj *self = obj;
    ptr = (u32)&gCurActorRef;
    mask = (u32)&gRelocBase;
    ptr = *(u32 *)ptr;
    mask = *(u32 *)mask;
    if (ptr) { ptr = *(u16 *)ptr; ptr += mask; }
    mask = ptr;
    ptr = (u32)obj->m44;
    rec = ((Obj *)mask)->m18;
    mask = 0x10;
    mask &= rec->flags;
    if (!mask) {
        ptr = (u32)((Obj *)ptr)->m18;
        mask = ((M18 *)ptr)->type;
        if (mask != 2) return;
        mask = 8;
        mask &= ((M18 *)ptr)->flags;
        if (!mask) return;
    }
    if (rec->type == 0x15) obj->m20 = objEnterRecordWaitB;
    else self->m20 = objStartTimedWait;
}
