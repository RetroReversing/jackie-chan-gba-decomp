#include "common.h"

typedef struct {
    u8 data[0x158];
    s32 magic;
} SaveData;

extern SaveData gSaveSnapshot;
extern vu16 REG_DISPSTAT;
extern s32 D_03003DE8;

void seqSetCueId(u8 cueId);
void waitFramesOrKeyPress(u16 frames);
void seqStopIfActive(void);
void resetSaveSnapshot(void);
u16 ReadEepromDword(u16 addr, u8 *buf);
u16 ProgramEepromDword(u16 addr, u8 *buf);
u16 VerifyEepromDword(u16 addr, u8 *buf);
void memcpy(void *dst, const void *src, u32 n);
void memset(void *dst, u8 value, u32 n);

/**
 * Copies the save block to the save chip (write) or from it (read), one 8-byte chunk per slot, and
 * checks each chunk against what was written or read back. Retries up to three times on errors. On a
 * failed read the snapshot is reset. Returns 0 on failure and -1 on success. Interrupt enable bits in
 * REG_DISPSTAT are cleared during the transfer and restored afterwards.
 */
s32 saveSlotTransfer(s32 write) {
    u8 chunk[8];
    u16 savedIrq;
    u8 *cursor;
    u32 remaining;
    u32 delay;
    u16 slotAddr;
    u16 error;
    u8 retry;
    s32 spin;

    error = 1;
    retry = 3;
    seqSetCueId(0);
    waitFramesOrKeyPress(3);
    seqStopIfActive();
    waitFramesOrKeyPress(3);
    savedIrq = REG_DISPSTAT & 0x38;
    REG_DISPSTAT &= 0xFFC7;
    for (delay = 0; delay < 80000; delay++)
        spin = !spin;
    while (retry != 0) {
        slotAddr = 0;
        cursor = (u8 *)&gSaveSnapshot;
        remaining = 0x15C;
        error = 0;
        D_03003DE8 = write ? 0xABCD1234 : 0;
        while (error == 0 && remaining != 0) {
            if (write) {
                memset(chunk, 0, 8);
                memcpy(chunk, cursor, remaining > 8 ? 8 : remaining);
                error = ProgramEepromDword(slotAddr, chunk);
                error += VerifyEepromDword(slotAddr, chunk);
            } else {
                error = ReadEepromDword(slotAddr, chunk);
                error += VerifyEepromDword(slotAddr, chunk);
                memcpy(cursor, chunk, remaining > 8 ? 8 : remaining);
            }
            slotAddr++;
            cursor += 8;
            remaining -= remaining > 8 ? 8 : remaining;
        }
        retry = error != 0 ? retry - 1 : 0;
    }
    error = gSaveSnapshot.magic == 0xABCD1234 ? error : 1;
    if (!write && error != 0)
        resetSaveSnapshot();
    REG_DISPSTAT |= savedIrq;
    return error != 0 ? 0 : -1;
}
