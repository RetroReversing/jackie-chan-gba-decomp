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

u16 *sub_08004550(s32);                             /* extern */
M2C_UNK screenRunUntilBPressed(s32);                          /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800578C_var_r4;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800578C_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_0800578C_arg0;

void sub_0800578C(void *arg0_in, u8 arg1, u16 arg2, u16 arg3) {
  void * arg0;
    u16 *var_r4;
    
    void *temp_r2;
  do { arg0 = arg0_in; } while (0);
  arg0_in = 0;
    if ((u32) arg1 > 3U) {
        screenRunUntilBPressed(0x080226E8);
        for (;;) {
            continue;
            break;
        }
    }
    var_r4 = sub_08004550(0x17);
    if (var_r4 != NULL) {
        temp_r2 = (void *) *(s32 *)0x03000000; var_r4 = *var_r4 + (u32) temp_r2;
    }
    temp_r2 = (((Rec_sub_0800578C_var_r4 *) var_r4)->m18);
    (((Rec_sub_0800578C_temp_r2 *) temp_r2)->m8) = arg1;
    (((Rec_sub_0800578C_temp_r2 *) temp_r2)->m9) = 0;
    (((Rec_sub_0800578C_temp_r2 *) temp_r2)->mB) = 0;
    (((Rec_sub_0800578C_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_0800578C_temp_r2 *) temp_r2)->mC));
    M2C_FIELD((((Rec_sub_0800578C_var_r4 *) var_r4)->m18), s8 *, 2) = 0;
    { M2C_FIELD((((Rec_sub_0800578C_var_r4 *) var_r4)->m18), u8 *, 0x15) = (u8) M2C_FIELD((((Rec_sub_0800578C_arg0 *) arg0)->m18), u8 *, 0x15); }
    M2C_FIELD((((Rec_sub_0800578C_var_r4 *) var_r4)->m18), u8 *, 0x23) = (u8) M2C_FIELD((((Rec_sub_0800578C_arg0 *) arg0)->m18), u8 *, 0x23);
}
