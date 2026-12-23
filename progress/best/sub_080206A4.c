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
extern void **_080206FC;

void sub_080206A4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 call_r;
    s32 sp0[15];
    void **temp_r6;
    void *temp_r0;
    void *temp_r4;
    int temp;

    do { temp_r0 = M2C_FIELD(arg0, M2C_UNK **, 4); } while (0);
    temp_r6 = _080206FC;
    temp_r4 = *temp_r6;
    call_r = M2C_FIELD(temp_r0, u8 *, 1);
    sp0[7] = arg1;
    temp = call_r * 2;
    sp0[10] = arg3;
    sp0[8] = temp * M2C_FIELD(temp_r0, u16 *, 4);
    sp0[9] = 0x55 - arg2;
    sp0[11] = M2C_FIELD(temp_r4, s32 *, 0x20);
    sp0[12] = M2C_FIELD(temp_r4, s32 *, 0x28);
    sp0[13] = M2C_FIELD(temp_r4, s32 *, 0x24);
    sub_0802145C(sp0, &sp0[7], 0x1C);
    sp0[14] = (s32) (&sp0);    M2C_FIELD(*temp_r6, M2C_UNK (**)(M2C_UNK *), 0x17C)(sp0);
}
