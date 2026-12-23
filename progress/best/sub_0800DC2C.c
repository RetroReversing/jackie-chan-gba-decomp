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

M2C_UNK sub_08005654(void *, s16, s16);             /* extern */
M2C_UNK sub_0800BD7C(void *);                       /* extern */

typedef struct {
    char pad0[0x2B];
    u8 m2B;
    char pad2C[0x3C];
    s32 m68;
    char pad6C[0x4];
    s32 m70;
} Rec_sub_0800DC2C_arg0;

void sub_0800DC2C(void *arg0) {
char *__repair_addr;
    s16 arg_load;

    (((Rec_sub_0800DC2C_arg0 *) arg0)->m68) = 0;
    (((Rec_sub_0800DC2C_arg0 *) arg0)->m70) = 0;
    arg_load = *(s16 *)0x0802264A;
    sub_08005654(arg0, *(s16 *)0x08022648, arg_load);
__repair_addr = (char *)((void *)0x03005030);

    (((Rec_sub_0800DC2C_arg0 *) arg0)->m2B) = (u8) M2C_FIELD(__repair_addr, u8 *, 1);
    sub_0800BD7C(arg0);
}
