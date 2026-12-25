#include "common.h"

typedef struct { u8 pad0[4]; u16 count; } Rec03005470;
extern Rec03005470 *gEepromConfig;
void ReadEepromDword(u16, u16 *);

/**
 * Compares four halfwords of the caller's data against a stored save slot. Returns 0x80FF if the slot
 * index is out of range, 0x8000 if any halfword differs, and 0 when the slot matches.
 */
s32 VerifyEepromDword(u16 slot, u16 *expected) {
    u16 stored[4];
    s32 status = 0;
    u8 i;
    u16 *storedPtr;

    if (slot >= gEepromConfig->count)
        return 0x80FF;
    ReadEepromDword(slot, stored);
    storedPtr = stored;
    for (i = 0; i < 4; i++) {
        if (*expected++ != *storedPtr++) {
            status = 0x8000;
            break;
        }
    }
    return status;
}
