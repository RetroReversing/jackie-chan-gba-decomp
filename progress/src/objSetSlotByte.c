typedef struct {
    char pad0[0x18];
    u8 byte18;          /* 0x18 */
} ObjByte;

typedef struct {
    char pad0[0xC];
    u32 count;          /* 0x0C */
} SlotHeader;

typedef struct {
    SlotHeader *hdr;
} SlotBank;

typedef struct {
    SlotBank *bank;     /* 0x00 */
    s32 pad4;
    s32 pad8;
    ObjByte *objs[1];   /* 0x0C */
} SlotGroup;

typedef struct {
    char pad0[8];
    SlotGroup *banks[2];
    s32 cur;
} SlotState;

#define SLOT_STATE (*(SlotState **)0x03005474)

void objSetSlotByte(s32 objIndex, u32 value) {
    u32 i;

    if (value > 0xFF) value = 0xFF;
    if (objIndex == -1) {
        for (i = 0; i < SLOT_STATE->banks[SLOT_STATE->cur]->bank->hdr->count; i++) {
            ((SlotGroup *)((ObjByte **)SLOT_STATE->banks[SLOT_STATE->cur] + i))->objs[0]->byte18 = value;
        }
    } else if (objIndex > -2) {
        SlotGroup *group = SLOT_STATE->banks[SLOT_STATE->cur];
        if ((u32)objIndex < group->bank->hdr->count) ((SlotGroup *)((ObjByte **)group + objIndex))->objs[0]->byte18 = value;
    }
}
