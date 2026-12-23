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
    char pad0[0x15];
    s8 m15;
    char pad16[0x8];
    u8 m1E;
    s8 m1F;
    s8 m20;
    char pad21[0x1];
    s8 m22;
    u8 m23;
    char pad24[0xC];
    s16 m30;
    s16 m32;
    char pad34[0x2];
    s16 m36;
    s16 m38;
    s16 m3A;
    void *m3C;
} Rec_sub_0801FCE8_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_sub_0801FCE8_arg3;
typedef struct {
    u8 m0;
    char pad1[0x83];
    u8 m84;
} Rec_sub_0801FCE8_temp_r1;

/**
 * Loads a track pattern for a track player. When the index is non-zero it takes the pattern pointer
 * from the table at arg3+0x10 and resets the player's row timers and counters. It is called by
 * tickTrackPlayer when a pending track starts.
 */
void trackLoadPattern(void *arg0, f32 unused_parameter, s32 arg2, void *arg3) {
    void *temp_r1;

    if (arg2 != 0) {
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m3C) = (void *) *(s32 *)((arg2 * 4) + (((Rec_sub_0801FCE8_arg3 *) arg3)->m10));
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m38) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m22) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m3A) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m23) = (u8) M2C_FIELD((((Rec_sub_0801FCE8_arg0 *) arg0)->m3C), u8 *, 8);
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m36) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m1F) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m20) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m15) = 0xFF;
        temp_r1 = (((Rec_sub_0801FCE8_arg0 *) arg0)->m3C);
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m1E) = (u8) (((Rec_sub_0801FCE8_temp_r1 *) temp_r1)->m84);
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m32) = 0;
        (((Rec_sub_0801FCE8_arg0 *) arg0)->m30) = 0;
        if ((((Rec_sub_0801FCE8_temp_r1 *) temp_r1)->m0) != 0) {
            (((Rec_sub_0801FCE8_arg0 *) arg0)->m3C) = NULL;
        }
    }
}
