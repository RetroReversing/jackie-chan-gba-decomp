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

M2C_UNK actorShiftPosHistory();                             /* extern */

typedef struct {
    char pad0[0xEC];
    u8 mEC;
} Rec_sub_080183EC_arg0;

/**
 * Saves the actor's position history by calling actorShiftPosHistory, then sets bit 0 of the flag byte
 * at +0xEC. The flag is set once a new position has been recorded for motion interpolation.
 */
void actorShiftPosAndFlag(void *actor) {
    actorShiftPosHistory();
    (((Rec_sub_080183EC_arg0 *) actor)->mEC) = (u8) (1 | (((Rec_sub_080183EC_arg0 *) actor)->mEC));
}
