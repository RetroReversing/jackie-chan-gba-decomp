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

M2C_UNK sub_0801E6B8(s32, u32);                     /* extern */
u8 sub_0801E984(s32 *, s32, u16, s32 *, u32 *);     /* extern */
M2C_UNK sub_08020D3C(s32 **, s32);                  /* extern */

typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x17C];
    s32 m184;
    u32 m188;
} Rec_sub_0801F118_temp_r1;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x4];
    s32 mC;
    s32 m10;
    char pad14[0x1C];
    s32 m30;
} Rec_sub_0801F118_temp_r3_2;
typedef struct {
    char pad0[0xE];
    u16 mE;
    char pad10[0x1C];
    s32 m2C;
} Rec_sub_0801F118_temp_r4;
typedef struct {
    char pad0[0x4];
    void *m4;
    char pad8[0x8];
    s32 m10;
    char pad14[0x8];
    s32 m1C;
} Rec_sub_0801F118_temp_r2_3;
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_sub_0801F118_temp_r0_2;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x1C];
    s32 m30;
} Rec_sub_0801F118_temp_r0_3;

s32 sub_0801F118(s32 *arg0) {
int __repair_literal;

    s32 sp4;
    u32 sp8;
    s32 **temp_r0;
    s32 temp_r3;
    s32 temp_r5;
    s32 var_r2;
    s32 temp_r7;
    u32 temp_r2;
    u32 temp_r2_2;
    u8 temp_r1_2;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1;
    void *temp_r2_3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r4;

    temp_r1 = *(void **)0x03005474;
    temp_r3 = (((Rec_sub_0801F118_temp_r1 *) temp_r1)->m184);
    sp4 = temp_r3;
    temp_r2 = (((Rec_sub_0801F118_temp_r1 *) temp_r1)->m188);
    sp8 = temp_r2;
    temp_r7 = 0x10 & M2C_FIELD((((Rec_sub_0801F118_temp_r1 *) temp_r1)->m4), u16 *, 0xC);
    if (temp_r7 == 0) {
        sub_0801E6B8(temp_r3, temp_r2);
        temp_r3_2 = *(void **)0x03005474;
        (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->m30) = (s32) temp_r7;
        (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->m10) = 1;
        var_r2 = *arg0;
        temp_r4 = (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->m4);
        temp_r5 = (((Rec_sub_0801F118_temp_r4 *) temp_r4)->m2C);
        if (temp_r5 != 0) {
            var_r2 += (((Rec_sub_0801F118_temp_r4 *) temp_r4)->mE);
        }
        (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->mC) = sp4;
        temp_r2_2 = var_r2 * 4;
        if (sp8 < temp_r2_2) {
            (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->m30) = 1;
            (((Rec_sub_0801F118_temp_r3_2 *) temp_r3_2)->m10) = (s32) temp_r7;
            goto block_8;
        }
        sp4 += temp_r2_2;
        sp8 -= temp_r2_2;
        temp_r1_2 = sub_0801E984(arg0, temp_r5, (((Rec_sub_0801F118_temp_r4 *) temp_r4)->mE), &sp4, &sp8);
        if (temp_r1_2 != 0) {
            temp_r2_3 = *(void **)0x03005474;
            temp_r3_3 = temp_r2_3 + 8;
            M2C_FIELD(*(s32 *)*(u8 *)(temp_r3_3 + ((((Rec_sub_0801F118_temp_r2_3 *) temp_r2_3)->m10) * 4)), s32 *, 0x14) = (s32) M2C_FIELD((((Rec_sub_0801F118_temp_r2_3 *) temp_r2_3)->m4), u16 *, 0xE);
            M2C_FIELD(*(s32 *)*(u8 *)(temp_r3_3 + (((((Rec_sub_0801F118_temp_r2_3 *) temp_r2_3)->m10) << 2))), s32 *, 0x10) = (s32) (((Rec_sub_0801F118_temp_r2_3 *) temp_r2_3)->m1C);
__repair_literal = 4;

            temp_r0 = *(s32 *)*(u8 *)(temp_r3_3 + ((((Rec_sub_0801F118_temp_r2_3 *) temp_r2_3)->m10) * __repair_literal));
            sub_08020D3C(temp_r0, **temp_r0);
            temp_r0_2 = *(void **)0x03005474;
            M2C_FIELD(M2C_FIELD(*(u8 *)(temp_r0_2 + 8 + ((((Rec_sub_0801F118_temp_r0_2 *) temp_r0_2)->m10) * 4)), M2C_UNK **, 4), s8 *, 0x20) = 1;
            M2C_FIELD(M2C_FIELD(*(void **)0x03005474, M2C_UNK **, 4), s8 *, 0x34) = (s8) temp_r7;
            M2C_FIELD(M2C_FIELD(*(void **)0x03005474, M2C_UNK **, 4), s8 *, 0x35) = (s8) temp_r7;
            M2C_FIELD(*(void **)0x03005474, s8 *, 0x41) = 1;
            M2C_FIELD(*(void **)0x03005474, s32 *, 0x30) = 1;
            return 1;
        }
        temp_r0_3 = *(void **)0x03005474;
        (((Rec_sub_0801F118_temp_r0_3 *) temp_r0_3)->m30) = 1;
        (((Rec_sub_0801F118_temp_r0_3 *) temp_r0_3)->m10) = (s32) temp_r1_2;
        goto block_8;
    }
block_8:
    return 0;
}
