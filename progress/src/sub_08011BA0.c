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

M2C_UNK sub_08004F10(u16 *, void *, void *, u8, s32); /* extern */

typedef struct {
    char pad0[0x29];
    u8 m29;
    char pad2A[0x1];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
    s32 m6C;
    s32 m70;
    char pad74[0xC];
    void *m80;
} Rec_sub_08011BA0_arg0;
typedef struct {
    char pad0[0xF8];
    s32 mF8;
} Rec_sub_08011BA0_var_r2;
typedef struct {
    char pad0[0x2E];
    u8 m2E;
    char pad2F[0x25];
    s32 m54;
} Rec_sub_08011BA0_arg1;

extern s32 D_03000000;

void sub_08011BA0(void *arg0, void *arg1) {
    s32 temp_r1;
    u16 *var_r2;
    u16 *var_r6;
    u16 *temp;
    u16 *p;
    s32 *q;
    s32 v;

    var_r2 = (u16 *)0x03003E1C;
    temp_r1 = D_03000000;
    var_r2 = *(u16 **)var_r2;
    do { if (var_r2 != NULL) { var_r2 = (u16 *)(u32)*var_r2; if ((u32)var_r2 & 0x10000) var_r2 = 0; var_r2 = (u16 *)((u32)var_r2 + temp_r1); } } while (0);
    var_r6 = (((Rec_sub_08011BA0_arg0 *) arg0)->m80); if (var_r6 != NULL) { var_r6 = (u16 *)(u32)*var_r6; if ((u32)var_r6 & 0x10000) var_r6 = 0; var_r6 = (u16 *)((u32)var_r6 + temp_r1); }
    do { if ((((((Rec_sub_08011BA0_arg0 *) arg0)->m68) != 0) || ((((Rec_sub_08011BA0_arg0 *) arg0)->m6C) != 0) || ((((Rec_sub_08011BA0_arg0 *) arg0)->m70) != 0)) && (((((Rec_sub_08011BA0_arg0 *) arg0)->m29) << 0x1F) != 0) && (arg1 != var_r2) && ((temp_r1 = (((Rec_sub_08011BA0_var_r2 *) var_r2)->mF8)) != (((Rec_sub_08011BA0_arg1 *) arg1)->m54))) { sub_08004F10(var_r6, arg0, arg1, (((Rec_sub_08011BA0_arg0 *) arg0)->m2B), 0x14); do { do { do { (((Rec_sub_08011BA0_arg1 *) arg1)->m2E) = (u8) *(u8 *)0x08022985; } while (0); } while (0); } while (0); do { (((Rec_sub_08011BA0_arg1 *) arg1)->m54) = (s32) (((Rec_sub_08011BA0_var_r2 *) var_r2)->mF8); } while (0); } } while (0);
}
