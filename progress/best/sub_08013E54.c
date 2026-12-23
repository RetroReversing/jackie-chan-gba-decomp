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

extern s32 actorTickStepTimer;
extern s32 sub_080129CC;
extern s32 sub_08013A0C;

extern s32 gRelocBase;

void sub_08013E54(void *arg0) {
    s32 opk0_;
    u8 __repair_narrow_0;
    s32 temp_r1;
    s32 var_r6;
    u16 *var_r7;
    u32 var_r0;
    u32 var_r0_2;
    s32 temp_r0 ;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r2;
    u16 *temp;
    s32 *__base_sub_080129CC;

    var_r6 = 0;

    temp = (*(u16 **)((s8 *)arg0 + 0x84));
    __base_sub_080129CC = sub_080129CC;
    
    if ((temp) != NULL) {
        var_r7 = *var_r7 + gRelocBase;
    }
    if (!((*(s32 *)((s8 *)arg0 + 0x58)) & 1)) {
        (*(s32 *)((s8 *)arg0 + 0x68)) = 0;
        (*(u32 *)((s8 *)arg0 + 0x6C)) = 0U;
        (*(u32 *)((s8 *)arg0 + 0x70)) = 0U;
        (*(u8 *)((s8 *)arg0 + 0x28)) = (u8) (opk0_ = 1, opk0_ |= (0x7F & (*(u8 *)((s8 *)arg0 + 0x28))));
        (*(s32 *)((s8 *)arg0 + 0x50)) = 0xA0; (*(s32 **)((s8 *)arg0 + 0x20)) = &actorTickStepTimer; (*(s32 **)((s8 *)arg0 + 0x24)) = &sub_08013A0C;
        return;
    }
    temp_r2 = (*(s32 **)((s8 *)arg0 + 0x18));
    var_r6 = (*(u16 *)((s8 *)(*(s32 *)(0x03003E3C + ((*(u8 *)((s8 *)temp_r2 + 0x23)) * 4))) + 0x16)) << 8;
    do { if ((((u32) (*(u32 *)((s8 *)arg0 + 0x5C)) > (u32) (var_r6 + 0xD000)) && ((s32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1C) >= 0)) || (((u32) (*(u32 *)((s8 *)arg0 + 0x5C)) < (u32) (var_r6 + 0x2000)) && ((s32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1C) < 0))) {
        var_r6 = -1;
    } } while (0);
    temp_r1 = (*(s32 *)((s8 *)arg0 + 0x58));
    if ((0x404 & temp_r1) && ((s32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1C) < 0)) {
        var_r0 = 0;
        goto block_14;
    }
    if (0x202 & temp_r1) {
        var_r0 = (u32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1C) >> 0x1F;
        if (var_r0 == 0) {
block_14:
            (*(u32 *)((s8 *)arg0 + 0x6C)) = var_r0;
        }
    }
    if ((0x808 & temp_r1) && ((s32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1A) < 0)) {
        var_r0_2 = 0;
        goto block_20;
    }
    if (0x1010 & temp_r1) {
        var_r0_2 = (u32) ((*(u8 *)((s8 *)arg0 + 0x28)) << 0x1A) >> 0x1F;
        if (var_r0_2 == 0) {
block_20:
            (*(u32 *)((s8 *)arg0 + 0x70)) = var_r0_2;
        }
    }
    temp_r0 = (*(u8 *)((s8 *)arg0 + 4)) - 1;
    (*(u8 *)((s8 *)arg0 + 4)) = temp_r0;
    if (((temp_r0 << 0x18) == 0) || (((*(s32 *)((s8 *)arg0 + 0x68)) == 0) && ((*(u32 *)((s8 *)arg0 + 0x6C)) == 0) && ((*(u32 *)((s8 *)arg0 + 0x70)) == 0)) || (var_r6 != 0)) {
        (*(s32 *)((s8 *)arg0 + 0x68)) = 0;
        (*(u32 *)((s8 *)arg0 + 0x6C)) = 0U;
        (*(u32 *)((s8 *)arg0 + 0x70)) = 0U;
        __repair_narrow_0 = (u8) *(s32 *)(0x030053C0 + ((((*(u8 *)((s8 *)arg0 + 5)) * 2) + (*(u8 *)((s8 *)arg0 + 5))) * 4));
        (*(u8 *)((s8 *)temp_r2 + 8)) = __repair_narrow_0;
        (*(s8 *)((s8 *)temp_r2 + 9)) = 0;
        (*(s8 *)((s8 *)temp_r2 + 0xB)) = 0;
        (*(u8 *)((s8 *)temp_r2 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r2 + 0xC)));
        temp_r1_2 = (*(s32 **)((s8 *)arg0 + 0x18));
        (*(u8 *)((s8 *)temp_r1_2 + 0x10)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_2 + 0x10)));
        if ((*(u16 **)((s8 *)arg0 + 0x84)) != NULL) {
            temp_r1_3 = (*(s32 **)((s8 *)var_r7 + 0x18));
            if ((*(u8 *)((s8 *)temp_r1_3 + 8)) != 7) {
                (*(u8 *)((s8 *)temp_r1_3 + 8)) = 7U;
                (*(s8 *)((s8 *)temp_r1_3 + 9)) = 0;
                (*(s8 *)((s8 *)temp_r1_3 + 0xB)) = 0;
                (*(u8 *)((s8 *)temp_r1_3 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_3 + 0xC)));
            }
            temp_r1_4 = (*(s32 **)((s8 *)var_r7 + 0x18));
            (*(u8 *)((s8 *)temp_r1_4 + 0x10)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r1_4 + 0x10)));
        }
        (*(s32 **)((s8 *)arg0 + 0x20)) = __base_sub_080129CC;
    }
}
