#include "common.h"

typedef struct {
    char pad0[0x26];
    s16 value;          /* 0x26 */
    char pad28[0x14];
    s32 active;         /* 0x3C: non-zero while the slot is in use */
} ObjSlot;

typedef struct {
    char pad0[0xC];
    s32 base;           /* 0x0C: index of the bank's first object */
} BankHeader;

typedef struct {
    BankHeader *hdr;
    s32 pad4;
    ObjSlot **objs;
} Bank;

typedef struct {
    char pad0[8];
    Bank **banks[2];
    s32 cur;            /* index of the bank in use */
} ObjState;

/**
 * Sets the 16-bit value at 0x26 of the object at objIndex, counted from the current bank's first object.
 * Values above 0xEEC are ignored, and so are slots whose active flag is clear.
 */
void GAX_fx_note(s32 objIndex, u32 value) {
    if (value <= 0xEEC) {
        ObjState *state = *(ObjState **)0x03005474;
        Bank *bank = *state->banks[state->cur];
        ObjSlot *obj = bank->objs[bank->hdr->base + objIndex];
        if (obj->active != 0) obj->value = value;
    }
}
