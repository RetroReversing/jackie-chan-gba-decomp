extern u32 uDivide(u32, u32);

/**
 * Writes an unsigned 32-bit value as a NUL-terminated decimal string into the caller's buffer. It
 * returns the number of digits written.
 */
u16 u32ToDecimalStr(u32 value, u8 *out) {
    u32 place;
    u16 len;

    for (place = 1; place <= value; place *= 10)
        ;
    len = 0;
    do {
        u8 digit;

        place = uDivide(place, 10);
        digit = uDivide(value, place);
        out[len++] = digit + '0';
        value -= digit * place;
    } while (place > 1);
    out[len] = 0;
    return len;
}
