#include "common.h"

typedef struct {
    u8 bitsPerExtra;
    u8 payloadLen;
    u8 extraLen;
    u8 data[0x20];
} Packed;

/**
 * Checks a packed record's checksum. The payload bytes are XORed with the record's last byte, which is kept as is. The
 * hash of the payload is compared with the check value stored in the extra bytes, and each extra byte adds
 * bitsPerExtra bits. Returns -1 when the record is valid and 0 when it is not.
 */
s32 packedRecordVerify(Packed *src)
{
    u8 buf[0x20];
    u8 total;
    u8 i;
    s32 hash;
    s32 check;
    s32 mask;
    s32 result;

    total = src->payloadLen + src->extraLen;
    for (i = 0; i < total - 1; i++) {
        u8 x = src->data[i] ^ src->data[total - 1];
        buf[i] = x;
    }
    buf[total - 1] = src->data[total - 1];
    mask = (1 << (src->extraLen * src->bitsPerExtra)) - 1;
    hash = 0;
    for (i = 0; i < src->payloadLen; i++) {
        hash += (hash << 4) + (hash << 8) + (hash << 12);
        hash = (buf[i] + hash) & mask;
    }
    check = 0;
    for (i = src->extraLen - 1; i != 0xFF; i--)
        check = (check << src->bitsPerExtra) | buf[src->payloadLen + i];
    check += 0xAE76490F;
    check &= mask;
    result = 0;
    if (hash == check)
        result = -1;
    return result;
}
