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

M2C_UNK sub_08007080(u16 *, s32, u8);               /* extern */
void *sub_0801BDEC(s32, s32);                       /* extern */

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x4];
    void *m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    u16 m28;
    u16 m2A;
    char pad2C[0x8];
    s32 m34;
    char pad38[0x4];
    s32 m3C;
    u8 m40;
} Rec_sub_08007BD4_arg0;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_sub_08007BD4_temp_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_08007BD4_temp_r1;

extern s32 D_03000000;

extern s32 D_03005050[];

void sub_08007BD4(void *arg0) {
    u16 *var_r6;
    void *temp_r0;
    void *temp_r1;

    var_r6 = *(u16 **)0x03005040;
    if (var_r6 != NULL) {
        temp_r1 = (void *) *(s8 *)var_r6; var_r6 = (u32) temp_r1 + D_03000000;
    }
    (((Rec_sub_08007BD4_arg0 *) arg0)->m3C) = (s32) D_03005050[((Rec_sub_08007BD4_arg0 *) arg0)->m34];
    temp_r0 = sub_0801BDEC(0x13, 0x03004B20);
    (((Rec_sub_08007BD4_arg0 *) arg0)->m18) = temp_r0;
    (((Rec_sub_08007BD4_temp_r0 *) temp_r0)->mE) = (u16) (((Rec_sub_08007BD4_arg0 *) arg0)->m28);
    M2C_FIELD((((Rec_sub_08007BD4_arg0 *) arg0)->m18), u16 *, 0x12) = (u16) (((Rec_sub_08007BD4_arg0 *) arg0)->m2A);
    temp_r1 = (((Rec_sub_08007BD4_arg0 *) arg0)->m18);
    (((Rec_sub_08007BD4_temp_r1 *) temp_r1)->mC) = (u8) (0x10 | (((Rec_sub_08007BD4_temp_r1 *) temp_r1)->mC));
    sub_08007080(var_r6, (((Rec_sub_08007BD4_arg0 *) arg0)->m10), (u8) (((Rec_sub_08007BD4_arg0 *) arg0)->m34));
    (((Rec_sub_08007BD4_arg0 *) arg0)->m40) = (u8) (2 | (((Rec_sub_08007BD4_arg0 *) arg0)->m40));
    (((Rec_sub_08007BD4_arg0 *) arg0)->m20) = 0;
}
