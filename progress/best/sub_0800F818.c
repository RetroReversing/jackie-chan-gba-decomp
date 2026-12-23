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

s32 sub_08003964();                                 /* extern */
u32 sub_0800397C(s32, s32);                         /* extern */
s32 sub_08009834(void *, s32, s32);                 /* extern */
extern s32 sub_0800F904;
extern s32 sub_08011924;

extern u8 D_08022B89[];

extern s32 D_03000000;
extern u8 D_03003C88;
extern u16 *D_03003E1C;

void sub_0800F818(void *arg0) {
    s32 *var_r0_2;
    s32 temp_r1;
    u16 *temp_r1_2;
    u16 *var_r0;
    u16 *var_r7;
    u8 temp_r0;
    void *temp_r1_3;
    

    temp_r1 = D_03000000;
    do { var_r7 = (*(u16 **)((s8 *)arg0 + 0x84));
    do { do { do { if (var_r7 != NULL) {
do {
        var_r7 = (void *)(*var_r7); var_r7 = (void *)((char *)var_r7 + (s32)(temp_r1));
} while (0);
} } while (0); } while (0); } while (0); } while (0);
    temp_r1_3 = D_03003E1C; var_r0=(u16 *)temp_r1_3;
    if (var_r0 != NULL) {
        var_r0 = *var_r0 + temp_r1;
    }
    (*(s32 *)((s8 *)arg0 + 0x68)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x6C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x70)) = 0;
    temp_r1_3 = (*(s32 **)((s8 *)arg0 + 0x18));
    if ((*(u8 *)((s8 *)temp_r1_3 + 8)) != 0xF) {
        
        temp_r0 = *(s32 *)(0x083C5260 + ((u32) (((s32)0 - (s32)((*(u16 **)((s8 *)arg0 + 0x84)))) | (s32) ((*(u16 **)((s8 *)arg0 + 0x84)))) >> 0x1F));
        if ((*(u8 *)((s8 *)temp_r1_3 + 8)) != temp_r0) {
            (*(u8 *)((s8 *)temp_r1_3 + 8)) = temp_r0;
            (*(s8 *)((s8 *)temp_r1_3 + 9)) = 0;
            (*(s8 *)((s8 *)temp_r1_3 + 0xB)) = 0;
            (*(u8 *)((s8 *)temp_r1_3 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_3 + 0xC)));
        }
        if ((*(u16 **)((s8 *)arg0 + 0x84)) == NULL) {
            if (sub_0800397C(sub_08003964(), 0xFF) <= 0x95U) {
                if (((*(s32 *)((s8 *)var_r0 + 0x70)) != 0) && (sub_0800397C(sub_08003964(), 0xFF) < (u32) D_08022B89[D_03003C88]) && ((*(u16 **)((s8 *)arg0 + 0x84)) == NULL) && (sub_08009834(arg0, 0x2D, 3) == 0)) {
                    var_r0_2 = sub_08011924;
                    goto block_17;
                }
            } else {
                goto block_16;
            }
        } else {
            temp_r1_3 = (*(s32 **)((s8 *)var_r7 + 0x18));
            if ((*(u8 *)((s8 *)temp_r1_3 + 8)) != 5) {
                (*(u8 *)((s8 *)temp_r1_3 + 8)) = 5U;
                (*(s8 *)((s8 *)temp_r1_3 + 9)) = 0;
                (*(s8 *)((s8 *)temp_r1_3 + 0xB)) = 0;
                (*(u8 *)((s8 *)temp_r1_3 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_3 + 0xC)));
            }
            goto block_16;
        }
    } else {
block_16:
        var_r0_2 = &sub_0800F904;
block_17:
        (*(s32 **)((s8 *)arg0 + 0x20)) = var_r0_2;
    }
}
