s32 bitReverseByte(u8);

typedef struct {
    u8 bits;
    u8 dataLen;
    u8 checkLen;
    u8 data[64];
} CodeBuf;

void sub_08000CE8(CodeBuf *code, u8 *src) {
    u8 i;
    u8 shift = 0;
    u8 j = 0;
    u8 add;
    u8 mask;
    u8 part;
    u32 hash;
    u32 hashMask;

    for (i = 0; i < code->dataLen; i++) {
        u16 v = ((u8)bitReverseByte(src[j]) << 8) | (u8)bitReverseByte(src[j + 1]);
        v <<= shift;
        part = v >> (16 - code->bits);
        code->data[i] = part;
        shift += code->bits;
        if (shift > 7) {
            shift -= 8;
            j++;
        }
    }
    add = 0x17;
    mask = (1 << code->bits) - 1;
    for (i = 0; i < code->dataLen; i++) {
        code->data[i] = (code->data[i] + add) & mask;
        add += 0x11;
    }

    hashMask = (1 << (code->bits * code->checkLen)) - 1;
    hash = 0;
    for (i = 0; i < code->dataLen; i++) {
        hash += (hash << 4) + (hash << 8) + (hash << 12);
        hash = (code->data[i] + hash) & hashMask;
    }
    hash = (hash + 0x5189B6F1) & hashMask;
    for (i = 0; i < code->checkLen; i++) {
        part = hash & ((1 << code->bits) - 1);
        hash >>= code->bits;
        code->data[code->dataLen + i] = part;
    }

    for (i = 0; i < code->dataLen + code->checkLen - 1; i++) {
        code->data[i] ^= code->data[code->dataLen + code->checkLen - 1];
    }
}
