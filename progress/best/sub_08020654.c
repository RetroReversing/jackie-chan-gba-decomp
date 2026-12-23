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

M2C_UNK sub_0802145C(M2C_UNK *, s32 *, s32);        /* extern */
extern void **D_080206A0;

void sub_08020654(void *arg0, s32 arg1) {
    struct {
        s32 f14;
        s32 f18;
        s32 f1C;
        s32 f20;
        s32 f24;
    } __repair_frame;
    u8 sp0[0x14];
    M2C_UNK *sp28;
    void **temp_r4;
    void *temp_r0;
    void *temp_r2;
    int temp;

    do { temp_r0 = M2C_FIELD(arg0, M2C_UNK **, 4); } while (0);
    temp = M2C_FIELD(temp_r0, u8 *, 1) * M2C_FIELD(temp_r0, u16 *, 4) * 2;
    do { do { do { do { temp_r4 = D_080206A0; } while (0); } while (0); } while (0);
    temp_r2 = *temp_r4;
    __repair_frame.f1C = M2C_FIELD(temp_r2, s32 *, 0x20);
    __repair_frame.f18 = arg1; __repair_frame.f14 = temp;
    __repair_frame.f20 = M2C_FIELD(temp_r2, s32 *, 0x28);
    __repair_frame.f24 = M2C_FIELD(temp_r2, s32 *, 0x24);
    sub_0802145C(sp0, &__repair_frame, 0x14);
    sp28 = sp0;
    ((M2C_UNK (*)())(*temp_r4 + 0x9C))(sp0); } while (0);
}
