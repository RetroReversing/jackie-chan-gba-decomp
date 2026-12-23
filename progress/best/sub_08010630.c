/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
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

u16 *sub_0800950C(s32, u16, u16, u32);              /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK sub_08009A10;
extern M2C_UNK sub_080118FC;

typedef struct {
    char pad0[0x18];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    char pad28[0x34];
    u32 m5C;
    u32 m60;
    s32 m64;
} Rec_sub_08010630_arg0;
typedef struct {
    char pad0[0x28];
    u8 m28;
} Rec_sub_08010630_var_r0_2;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08010630_temp_r1;

extern u16 D_03000000;

void sub_08010630(void *arg0) {
    u16 D_03000000_value;
    s32 lit0_;
char *__repair_addr;

    s32 opk0_;
    u16 *var_r0_2;
    u16 var_r0;
    void *temp_r1;

    if (1 & M2C_FIELD((((Rec_sub_08010630_arg0 *) arg0)->m18), u8 *, 0xC)) {
        var_r0 = ((u32) (((Rec_sub_08010630_arg0 *) arg0)->m5C) >> 8) - 0x16;
    } else {
        var_r0 = ((u32) (((Rec_sub_08010630_arg0 *) arg0)->m5C) >> 8) + 0x16;
    }
    var_r0_2 = sub_0800950C(0x57, var_r0, (u16) (((u32) (((Rec_sub_08010630_arg0 *) arg0)->m60) >> 8) + 0x2E), (u32) ((((Rec_sub_08010630_arg0 *) arg0)->m64) << 8) >> 0x10);
    D_03000000_value = D_03000000;
    if (var_r0_2 != NULL) {
        { u16 b = D_03000000_value; var_r0_2 = *var_r0_2 + b; }
    }
__repair_addr = (char *)((((Rec_sub_08010630_arg0 *) arg0)->m18));

    (((Rec_sub_08010630_var_r0_2 *) var_r0_2)->m28) = (u8) ((opk0_ = -9, opk0_ &= (((Rec_sub_08010630_var_r0_2 *) var_r0_2)->m28)) | ((1 & M2C_FIELD(__repair_addr, u8 *, 0xC)) * 8));
    temp_r1 = (((Rec_sub_08010630_arg0 *) arg0)->m18); do { } while (0);
    lit0_ = 0x16;
    (((Rec_sub_08010630_temp_r1 *) temp_r1)->m8) = lit0_;
    (((Rec_sub_08010630_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_08010630_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_08010630_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08010630_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_08010630_arg0 *) arg0)->m24) = &sub_080118FC;
    (((Rec_sub_08010630_arg0 *) arg0)->m20) = &sub_08009A10;
    ((void (*)()) ((((Rec_sub_08010630_arg0 *) arg0)->m20)))(arg0);
}
