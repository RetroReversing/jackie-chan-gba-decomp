#include "common.h"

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

u32 __udivsi3(u32, u32);
u32 __umodsi3(u32, u32);

/**
 * Sets the frame of each digit in a number display. If flags bit 0 is set, each digit takes the low
 * nibble of value (hex) and value shifts right by 4. Otherwise each digit takes value % 10 and value
 * is divided by 10, so the digits show decimal.
 */
void numSetDigitFrames(Num *num, u32 value) {
    u8 i;

    if (num->digits != 0) {
        for (i = 0; i < num->count; i++) {
            Digit **digits = num->digits;
            if (num->flags << 31) {
                digits[i]->frame = value & 0xF;
                value >>= 4;
            } else {
                Digit *digit = digits[i];
                digit->frame = __umodsi3(value, 10);
                value = __udivsi3(value, 10);
            }
        }
    }
}
