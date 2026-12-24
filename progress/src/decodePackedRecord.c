typedef struct { u8 bits; u8 len; u8 extra; u8 data[0x20]; } Packed;
extern u8 bitReverseByte(u32);

void decodePackedRecord(Packed *src, u8 *dst)
{
    u8 buf[0x20];
    u8 total;
    u8 key;
    u8 mask;
    u8 i;
    u8 nbits;
    u16 acc;
    u8 out;

    total = src->len + src->extra;
    i = 0;
    { int n = total - 1; if (n > i) { do { int k; do { k = n; } while (0); { u8 x = src->data[i] ^ src->data[k]; buf[i] = x; } do { n = k; } while (0); } while (++i < n); } }
    buf[total - 1] = src->data[total - 1];
    key = 0x17;
    mask = (1 << src->bits) - 1;
    for (i = 0; i < src->len; i++) {
        buf[i] = (buf[i] - key) & mask;
        key += 0x11;
    }
    out = 0;
    nbits = 0;
    acc = 0;
    for (i = 0; i < src->len; i++) {
        nbits += src->bits;
        acc |= buf[i] << (0x10 - nbits);
        if (nbits > 7) {
            dst[out] = bitReverseByte(acc >> 8);
            acc <<= 8;
            nbits -= 8;
            out++;
        }
    }
    dst[out] = bitReverseByte(acc >> 8);
}


