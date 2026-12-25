#include "common.h"

s32 bitReverseByte(u8);

typedef struct {
    u8 bits;
    u8 dataLen;
    u8 checkLen;
    u8 data[64];
} CodeBuf;

/**
 * Builds a checked code from source bytes, as used for passwords. It repacks the source bits into
 * symbols of code->bits width, scrambles each symbol with a running offset, and appends checkLen check
 * symbols computed from a hash of the data. Finally it XORs the data symbols with the last check
 * symbol. The result is written into code->data.
 */
void buildCodeWithCheck(CodeBuf *code, u8 *src) {
    u8 i;
    u8 bitOffset = 0;
    u8 srcIdx = 0;
    u8 offset;
    u8 symMask;
    u8 symbol;
    u32 checksum;
    u32 checkMask;

    for (i = 0; i < code->dataLen; i++) {
        u16 v = ((u8)bitReverseByte(src[srcIdx]) << 8) | (u8)bitReverseByte(src[srcIdx + 1]);
        v <<= bitOffset;
        symbol = v >> (16 - code->bits);
        code->data[i] = symbol;
        bitOffset += code->bits;
        if (bitOffset > 7) {
            bitOffset -= 8;
            srcIdx++;
        }
    }
    offset = 0x17;
    symMask = (1 << code->bits) - 1;
    for (i = 0; i < code->dataLen; i++) {
        code->data[i] = (code->data[i] + offset) & symMask;
        offset += 0x11;
    }

    checkMask = (1 << (code->bits * code->checkLen)) - 1;
    checksum = 0;
    for (i = 0; i < code->dataLen; i++) {
        checksum += (checksum << 4) + (checksum << 8) + (checksum << 12);
        checksum = (code->data[i] + checksum) & checkMask;
    }
    checksum = (checksum + 0x5189B6F1) & checkMask;
    for (i = 0; i < code->checkLen; i++) {
        symbol = checksum & ((1 << code->bits) - 1);
        checksum >>= code->bits;
        code->data[code->dataLen + i] = symbol;
    }

    for (i = 0; i < code->dataLen + code->checkLen - 1; i++) {
        code->data[i] ^= code->data[code->dataLen + code->checkLen - 1];
    }
}
