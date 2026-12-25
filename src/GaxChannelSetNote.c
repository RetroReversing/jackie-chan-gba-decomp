#include "common.h"

/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct {
    char pad0[0x22];
    s8 m22;
    char pad23[0x3];
    s16 m26;
    char pad28[0x2];
    s16 m2A;
    s16 m2C;
    char pad2E[0xE];
    void *m3C;
    char pad40[0xC];
    s32 m4C;
} Rec_sub_0801FCA4_arg0;
typedef struct {
    char pad0[0x7C];
    void *m7C;
} Rec_sub_0801FCA4_temp_r0;

/**
 * Applies a request code from GaxFxChannelPlay to a track voice. Request 1 resets the voice envelope
 * (when its instrument is set up with 0xFF in the expected byte) and marks it active. Requests above 1
 * store an offset of (request - 2) << 5 and mark it inactive. The names of the fields are guesses from
 * usage.
 */
void GaxChannelSetNote(void *voice, u32 request) {
    void *instrument;

    if (request == 1) {
        instrument = (((Rec_sub_0801FCA4_arg0 *) voice)->m3C);
        if ((instrument != NULL) && (M2C_FIELD((((Rec_sub_0801FCA4_temp_r0 *) instrument)->m7C), u8 *, 1) == 0xFF)) {
            (((Rec_sub_0801FCA4_arg0 *) voice)->m2A) = 0x8AD0;
            (((Rec_sub_0801FCA4_arg0 *) voice)->m2C) = 0;
            (((Rec_sub_0801FCA4_arg0 *) voice)->m4C) = 0x80000000;
        }
        (((Rec_sub_0801FCA4_arg0 *) voice)->m22) = 1;
    }
    if (request > 1U) {
        (((Rec_sub_0801FCA4_arg0 *) voice)->m26) = (s16) ((request - 2) << 5);
        (((Rec_sub_0801FCA4_arg0 *) voice)->m22) = 0;
    }
}
