/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 tickObjStateTimer();                                 /* extern */
extern M2C_UNK objLandWaitTick;

/**
 * Per-frame state callback for a falling object. It ticks the object's state timer; once the fall has
 * finished it resets the animation state, clears the callback at +0x20, and bumps a landing counter.
 * When the counter reaches the threshold in ROM at 0x08022686, it arms the wait-after-landing timer
 * and switches the callback to objLandWaitTick.
 */
void objFallStateUpdate(void *obj) {
    s32 lit0_;
    void *__repair_hdr_arg0 = obj;
    void *anim;
    void *animLand;

    if (tickObjStateTimer() != 0) {
        anim = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
        lit0_ = 0xC;
        M2C_FIELD(anim, s8 *, 8) = lit0_;
        M2C_FIELD(anim, s8 *, 9) = 0;
        M2C_FIELD(anim, s8 *, 0xB) = 0;
        M2C_FIELD(anim, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(anim, u8 *, 0xC));
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = NULL;
        if (*(s32 *)0x03000C50 != 0) {
            *(s32 *)0x03000C50 = 0;
            M2C_FIELD(__repair_hdr_arg0, u8 *, 0x2A) = (u8) (M2C_FIELD(__repair_hdr_arg0, u8 *, 0x2A) + 1);
        }
        if ((u32) M2C_FIELD(__repair_hdr_arg0, u8 *, 0x2A) >= (u32) *(u16 *)0x08022686) {
            M2C_FIELD(__repair_hdr_arg0, s32 *, 0x44) = 0x3C;
            animLand = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
            M2C_FIELD(animLand, u8 *, 0xC) = (u8) (0x40 | M2C_FIELD(animLand, u8 *, 0xC));
            M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &objLandWaitTick;
            M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28) = (u8) (0x7F & M2C_FIELD(__repair_hdr_arg0, u8 *, 0x28));
        }
    }
}
