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

u16 *sub_08004550(s32, u16, u16);                   /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_08011A04;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
} Rec_sub_080111DC_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080111DC_temp_r2;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x2];
    u16 m12;
} Rec_sub_080111DC_temp_r0;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080111DC_var_r2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080111DC_temp_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080111DC_temp_r1;

extern s32 D_03000000;

void sub_080111DC(void *arg0) {
    u16 *var_r2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r2;

    temp_r2 = (((Rec_sub_080111DC_arg0 *) arg0)->m18);
    if ((((Rec_sub_080111DC_temp_r2 *) temp_r2)->m8) != 0x1A) {
        (((Rec_sub_080111DC_temp_r2 *) temp_r2)->m8) = 0x1AU;
        (((Rec_sub_080111DC_temp_r2 *) temp_r2)->m9) = 0;
        (((Rec_sub_080111DC_temp_r2 *) temp_r2)->mB) = 0;
        (((Rec_sub_080111DC_temp_r2 *) temp_r2)->mC) = (u8) (0xF7 & (((Rec_sub_080111DC_temp_r2 *) temp_r2)->mC));
    }
    temp_r0 = (((Rec_sub_080111DC_arg0 *) arg0)->m18);
    var_r2 = sub_08004550(0x18, (((Rec_sub_080111DC_temp_r0 *) temp_r0)->mE), (((Rec_sub_080111DC_temp_r0 *) temp_r0)->m12));
    if (var_r2 != NULL) {
        var_r2 = (void *)(*var_r2); var_r2 = (void *)((char *)var_r2 + (s32)(D_03000000));
    }
    if (1 & M2C_FIELD((((Rec_sub_080111DC_arg0 *) arg0)->m18), u8 *, 0xC)) {
        temp_r0_2 = (((Rec_sub_080111DC_var_r2 *) var_r2)->m18);
        (((Rec_sub_080111DC_temp_r0_2 *) temp_r0_2)->mC) = (u8) (1 | (((Rec_sub_080111DC_temp_r0_2 *) temp_r0_2)->mC));
    }
    M2C_FIELD((((Rec_sub_080111DC_var_r2 *) var_r2)->m18), u8 *, 0x15) = (u8) M2C_FIELD((((Rec_sub_080111DC_arg0 *) arg0)->m18), u8 *, 0x15);
    M2C_FIELD((((Rec_sub_080111DC_var_r2 *) var_r2)->m18), u8 *, 0x23) = (u8) M2C_FIELD((((Rec_sub_080111DC_arg0 *) arg0)->m18), u8 *, 0x23);
    temp_r1 = (((Rec_sub_080111DC_var_r2 *) var_r2)->m18);
    (((Rec_sub_080111DC_temp_r1 *) temp_r1)->mC) = (u8) (0x40 | (((Rec_sub_080111DC_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_080111DC_arg0 *) arg0)->m24) = &sub_08011A04;
    (((Rec_sub_080111DC_arg0 *) arg0)->m20) = &sub_08009A10;
    ((void (*)()) ((((Rec_sub_080111DC_arg0 *) arg0)->m20)))(arg0);
}
