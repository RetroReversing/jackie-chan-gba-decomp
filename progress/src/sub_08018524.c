typedef struct {
    u8 pad0[9];
    u8 frame;
} Digit;
typedef struct {
    u8 count;
    u8 flags;
    u8 pad2[2];
    Digit *digits[1];
} Num;

u32 sub_08021324(u32, u32);
u32 sub_0802139C(u32, u32);

void sub_08018524(Num *arg0, u32 value) {
    u8 i;

    if (arg0->digits != 0) {
    for (i = 0; i < arg0->count; i++) {
        Digit **digits = arg0->digits;
        if (arg0->flags << 31) {
            digits[i]->frame = value & 0xF;
            value >>= 4;
        } else {
            Digit *d = digits[i];
            d->frame = sub_0802139C(value, 10);
            value = sub_08021324(value, 10);
        }
    }
    }
}
