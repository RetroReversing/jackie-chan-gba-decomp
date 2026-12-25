#include "common.h"

typedef struct Obj {
    u8 pad0;
    u8 kind;
    u8 pad2[6];
    u16 slot;
    u8 padA[0xE];
    u8 *link;
} Obj;
typedef struct ObjType {
    u8 pad0[0xC];
    void (*destroy)(Obj *);
    u8 pad10[0xC];
} ObjType;
extern s32 gRelocBase;
extern u16 gObjListCount;
extern s32 gObjList[];
extern const ObjType gEntityTypes[];
void entityPoolFree(Obj *);
void handleFree(u16 *);

/**
 * Destroys the object named by a relocated slot reference. Runs the object's
 * type destroy hook, returns its slot to the free list, moves the last entry
 * of gObjList into the freed slot, and clears the 0x80 flag on its link owner.
 */
void objDestroy(u32 objRef) {
    u32 refPtr = objRef;
    s32 base = gRelocBase;
    Obj *obj;
    Obj *last;

    if (objRef) { objRef = *(u16 *)objRef; if (objRef & 0x10000) objRef = 0; objRef += base; }
    do { obj = (Obj *)objRef; } while (0);
    if (gEntityTypes[((Obj *)objRef)->kind].destroy != 0) {
        gEntityTypes[((Obj *)objRef)->kind].destroy((Obj *)objRef);
    }
    do { handleFree((u16 *)refPtr); } while (0);
    gObjListCount -= 1;
    last = (Obj *)gObjList[gObjListCount];
    gObjList[((Obj *)objRef)->slot] = (s32)last;
    last->slot = ((Obj *)objRef)->slot;
    if (((Obj *)objRef)->link != NULL) {
        ((Obj *)objRef)->link[0xC] |= 0x80;
    }
    entityPoolFree(obj);
}
