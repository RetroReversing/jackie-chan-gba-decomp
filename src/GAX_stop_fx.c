#include "common.h"

typedef struct {
    u8 pad00[0x18];
    u8 byte18;          /* 0x18 */
    u8 pad19[0xB];
    u8 byte24;          /* 0x24 */
} ObjByte;
typedef struct {
    u8 pad00[0xC];
    s32 first;          /* 0x0C */
} SlotHeader;
typedef struct {
    SlotHeader *hdr;    /* 0x00 */
    s32 pad04;
    ObjByte **objs;     /* 0x08 */
    s32 pad0C;
    s32 pad10;
    s32 count;          /* 0x14 */
} SlotBank;
typedef struct {
    SlotBank *bank;     /* 0x00 */
} SlotGroup;
typedef struct {
    u8 pad00[8];
    SlotGroup *banks[2]; /* 0x08 */
    s32 cur;            /* 0x10 */
} SlotState;
#define SLOT_STATE (*(SlotState **)0x03005474)

void GAX_stop_fx(s32 objIndex) {
    u32 i;

    if (objIndex == -1) {
        for (i = 0; i < SLOT_STATE->banks[SLOT_STATE->cur]->bank->count; i++) {
            SlotBank *bank = SLOT_STATE->banks[SLOT_STATE->cur]->bank;
            bank->objs[bank->hdr->first + i]->byte24 = 1;
        }
    } else {
        SlotBank *bank = SLOT_STATE->banks[SLOT_STATE->cur]->bank;
        if ((u32)objIndex < bank->count && objIndex >= 0) bank->objs[bank->hdr->first + objIndex]->byte24 = 1;
    }
}
