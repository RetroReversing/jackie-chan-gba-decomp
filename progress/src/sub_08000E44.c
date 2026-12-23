typedef struct { u8 bits; u8 len; u8 extra; u8 data[0x20]; } Packed;

s32 sub_08000E44(Packed *src)
{
    u8 buf[0x20];
    u8 total;
    u8 i;
    s32 hash;
    s32 check;
    s32 mask;
    s32 result;

    total = src->len + src->extra;
    for (i = 0; i < total - 1; i++) {
        u8 x = src->data[i] ^ src->data[total - 1];
        buf[i] = x;
    }
    buf[total - 1] = src->data[total - 1];
    mask = (1 << (src->extra * src->bits)) - 1;
    hash = 0;
    for (i = 0; i < src->len; i++) {
        hash += (hash << 4) + (hash << 8) + (hash << 12);
        hash = (buf[i] + hash) & mask;
    }
    check = 0;
    for (i = src->extra - 1; i != 0xFF; i--)
        check = (check << src->bits) | buf[src->len + i];
    check += 0xAE76490F;
    check &= mask;
    result = 0;
    if (hash == check)
        result = -1;
    return result;
}
