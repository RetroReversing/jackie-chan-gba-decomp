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

M2C_UNK sub_080031E8(u8);                           /* extern */
M2C_UNK objTryAllocSlot(s32);                          /* extern */
M2C_UNK sub_08020D3C(void *);                       /* extern */
extern M2C_UNK objRunAltCallback;

typedef struct {
    u8 m0;
    char pad1[0x4];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    s32 m24;
    char pad28[0x1C];
    s32 m44;
} Rec_sub_0800F2B0_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0800F2B0_temp_r1;
typedef struct {
    char pad0[0xE4];
    u16 mE4;
} Rec_sub_0800F2B0_var_r1;

extern s32 gRelocBase;
extern u16 *curActorPtr;

extern u8 D_083C5258[];

void sub_0800F2B0(void *arg0) {
    s32 lit0_;
    s32 opk0_;
    u16 *var_r1;
    u8 temp_r4;
    void *temp_r1;
    u16 *temp;
    M2C_UNK *__base_sub_08009A10;


    __base_sub_08009A10 = &objRunAltCallback;
    
    temp = curActorPtr;
    if ((temp) != NULL) {
        var_r1 = *var_r1 + gRelocBase;
    }
    objTryAllocSlot(0x3B);
    (((Rec_sub_0800F2B0_arg0 *) arg0)->m0) = (u8) (opk0_ = -0x11, opk0_ &= (((Rec_sub_0800F2B0_arg0 *) arg0)->m0));
    do { temp_r1 = (((Rec_sub_0800F2B0_arg0 *) arg0)->m18); } while (0);
    lit0_ = 3;
    (((Rec_sub_0800F2B0_temp_r1 *) temp_r1)->m8) = lit0_;
    (((Rec_sub_0800F2B0_temp_r1 *) temp_r1)->m9) = 0;
    (((Rec_sub_0800F2B0_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_0800F2B0_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_0800F2B0_temp_r1 *) temp_r1)->mC));
    (((Rec_sub_0800F2B0_arg0 *) arg0)->m44) = 1;
    temp_r4 = (((Rec_sub_0800F2B0_arg0 *) arg0)->m5) - 1;
    sub_080031E8((*(u8 *)(((((Rec_sub_0800F2B0_arg0 *) arg0)->m5) - 1) + (u8 *)D_083C5258)));
    (((Rec_sub_0800F2B0_var_r1 *) var_r1)->mE4) = (u16) ((1 << (temp_r4 + 1)) | (((Rec_sub_0800F2B0_var_r1 *) var_r1)->mE4));
    do { (((Rec_sub_0800F2B0_arg0 *) arg0)->m24) = 0x0800F345;
    (((Rec_sub_0800F2B0_arg0 *) arg0)->m20) = __base_sub_08009A10;
    ((void (*)()) ((((Rec_sub_0800F2B0_arg0 *) arg0)->m20)))(arg0); } while (0);
}
