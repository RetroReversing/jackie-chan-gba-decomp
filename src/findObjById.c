#include "common.h"

typedef struct {
    u8 pad[0x14];
    s32 id;
} Obj;

/**
 * Looks through the object list (count at 0x03004BB0, entries at 0x03004BC0) and returns the first object
 * whose id matches. Returns NULL when no object has that id.
 */
Obj *findObjById(s32 id) {
    s32 index;

    for (index = 0; index < *(u16 *)0x03004BB0; index++) {
        Obj *obj = ((Obj **)0x03004BC0)[index];
        if (id == obj->id) {
            return obj;
        }
    }
    return NULL;
}
