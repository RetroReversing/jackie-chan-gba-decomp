#include "common.h"

typedef struct { u8 bitsPerValue; u8 valueCount; u8 extraBytes; u8 data[0x20]; } PackedRecord;
extern u8 bitReverseByte(u32);

/**
 * Decodes a packed record from src into dst. Each data byte is XORed with the record's last byte. Then each of the
 * valueCount values has a running key subtracted (starting at 0x17, +0x11 per value) and is masked to bitsPerValue
 * bits. The values are packed MSB first into output bytes, and each output byte goes through bitReverseByte.
 */
void decodePackedRecord(PackedRecord *src, u8 *dst)
{
    u8 values[0x20];
    u8 totalBytes;
    u8 runningKey;
    u8 valueMask;
    u8 i;
    u8 bitCount;
    u16 bitAcc;
    u8 outIndex;

    totalBytes = src->valueCount + src->extraBytes;
    i = 0;
    { int last = totalBytes - 1; if (last > i) { do { int lastIdx; do { lastIdx = last; } while (0); { u8 x = src->data[i] ^ src->data[lastIdx]; values[i] = x; } do { last = lastIdx; } while (0); } while (++i < last); } }
    values[totalBytes - 1] = src->data[totalBytes - 1];
    runningKey = 0x17;
    valueMask = (1 << src->bitsPerValue) - 1;
    for (i = 0; i < src->valueCount; i++) {
        values[i] = (values[i] - runningKey) & valueMask;
        runningKey += 0x11;
    }
    outIndex = 0;
    bitCount = 0;
    bitAcc = 0;
    for (i = 0; i < src->valueCount; i++) {
        bitCount += src->bitsPerValue;
        bitAcc |= values[i] << (0x10 - bitCount);
        if (bitCount > 7) {
            dst[outIndex] = bitReverseByte(bitAcc >> 8);
            bitAcc <<= 8;
            bitCount -= 8;
            outIndex++;
        }
    }
    dst[outIndex] = bitReverseByte(bitAcc >> 8);
}
