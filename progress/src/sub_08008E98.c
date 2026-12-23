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

void *poolAllocRecord(s32, s32);                       /* extern */
extern M2C_UNK actorUpdateSpriteFacing;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
} Rec_sub_08008E98_arg0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08008E98_temp_r0;

void sub_08008E98(void *arg0) {
    void *temp_r0;

    temp_r0 = poolAllocRecord(0x53, 0x03004B20);
    (((Rec_sub_08008E98_arg0 *) arg0)->m18) = temp_r0;
    (((Rec_sub_08008E98_temp_r0 *) temp_r0)->mC) = (u8) (0x40 | (((Rec_sub_08008E98_temp_r0 *) temp_r0)->mC));
    (((Rec_sub_08008E98_arg0 *) arg0)->m20) = &actorUpdateSpriteFacing;
}
