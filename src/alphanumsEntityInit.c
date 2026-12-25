#include "common.h"

typedef struct {
    u8 pad00[0x20];
    s32 m20;            /* 0x20 */
} Obj;

void alphanumsEntityInit(Obj *obj) {
    obj->m20 = 0;
}
