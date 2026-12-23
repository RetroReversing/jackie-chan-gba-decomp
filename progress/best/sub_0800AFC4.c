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

s32 sub_0800BD7C(void *);                       /* extern */
s32 sub_0801B518(s32);                          /* extern */
extern s32 sub_0800AB5C;
extern s32 sub_0800C728;
extern s32 sub_0800D0AC;

void sub_0800AFC4(void *arg0) {
    s32 *var_r1;
    s32 var_r1_2;
    s8 *var_r1_3;
    s8 var_r0_2;
    s32 temp_r0 ;
    
    void *temp_r2;

    if (!((*(s32 *)((s8 *)arg0 + 0x58)) & 1)) {
        (*(s32 **)((s8 *)arg0 + 0x20)) = sub_0800AB5C;
    }
    if (2 & (*(u16 *)0x03004FD0)) {
        var_r1 = (s32 *)0x03000C18;
        *var_r1 = -1;
    } else {
        if (1 & (*(u16 *)0x03004FD0)) {
            var_r1 = (s32 *)0x03000C1C;
            *var_r1 = -1;
        }
    }
    temp_r2 = (*(s32 **)((s8 *)arg0 + 0x18));
    temp_r0 = (*(u8 *)((s8 *)temp_r2 + 8));
    if (temp_r0 != 0x21) {
  s32 var_r1_2_arm;
  s32 temp;
        temp = (s32) temp_r0;
        if (temp <= 0x21) {
            if (temp_r0 != 0x20) {
                goto block_30;
            }
            if (8 & (*(u8 *)((s8 *)temp_r2 + 0xC))) {
                s32 temp_r0_a1 ;
                temp_r0_a1 = 0x21;
                var_r1_2_arm = 0;
                (*(u8 *)((s8 *)temp_r2 + 8)) = temp_r0_a1; goto block_24;
            }
        } else if (temp_r0 != 0x22) {
            if (temp_r0 != 0x23) {
block_30:
                sub_0801B518(0x08022AC8);
loop_31:
                goto loop_31;
            }
            (*(s32 *)((s8 *)arg0 + 0x68)) = 0;
            if (1 & (*(u8 *)((s8 *)temp_r2 + 0xC))) {
                var_r1_3 = arg0 + 0x28;
                var_r0_2 = 8 | (*(u8 *)((s8 *)arg0 + 0x28));
            } else {
                var_r1_3 = arg0 + 0x28;
                var_r0_2 = -9 & (*(u8 *)((s8 *)arg0 + 0x28));
            }
            *var_r1_3 = var_r0_2;
            if (8 & (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x18)) + 0xC))) {
                sub_0800BD7C(arg0);
            }
        } else if (8 & (*(u8 *)((s8 *)temp_r2 + 0xC))) {
            s32 temp_r0_a2 ;
            if (*(s32 *)0x03000C18 != 0) {
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_0800D0AC;
                return;
            }
            var_r1_2_arm = *(s32 *)0x03000C1C;
            if (var_r1_2_arm != 0) {
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_0800C728;
                return;
            }
            temp_r0_a2 = 0x23;
            (*(u8 *)((s8 *)temp_r2 + 8)) = temp_r0_a2; goto block_24;
        }
    } else if (8 & (*(u8 *)((s8 *)temp_r2 + 0xC))) {
        s32 temp_r0_a3 ;
        temp_r0_a3 = 0x22;
        var_r1_2 = 0;
(*(u8 *)((s8 *)temp_r2 + 8)) = temp_r0_a3;
block_24:
        (*(s8 *)((s8 *)temp_r2 + 9)) = (s8) var_r1_2;
        (*(s8 *)((s8 *)temp_r2 + 0xB)) = (s8) var_r1_2;
        (*(u8 *)((s8 *)temp_r2 + 0xC)) = (u8) (0xF7 & (*(u8 *)((s8 *)temp_r2 + 0xC)));
    }
}
