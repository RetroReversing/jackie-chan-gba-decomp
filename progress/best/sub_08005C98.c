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

s32 sub_080059B4(s32, s32, s32, s32);                /* extern */
void *sub_0801C2F8(s32, s32);                       /* extern */

struct __record_4600_100 { char pad[0x4600]; struct { char b[0x100]; } a[1]; };
extern s32 D_03000000;

int sub_08005C98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 D_03000000_value;
    
    u16 *var_r0_2;
    u16 *var_r1;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r7;
    u8 *var_r0;
    u8 *var_r0_3;
    u8 *var_r1_2;
    
    u8 temp_r0_3;
    u8 temp_r3_2;
    u8 temp_r3_3;
    u8 var_r2;
    u8 var_r2_2;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r4;

    temp_r0 = (u32) (arg1 << 5) >> 0x10;
    temp_r7 = (u32) (arg2 << 5) >> 0x10;
    temp_r3 = (u32) (arg3 << 5) >> 0x10;
    if ((*(u8 *)((s8 *)arg0 + 1)) == 3)
    {
        if ((s32) ((*(u8 *)((s8 *)arg0 + 0xD8)) << 0x1D) < 0)
        {
            return sub_080059B4(arg1, arg2, arg3, arg2 + 0x2700);
        }
        var_r1 = (*(u16 **)((s8 *)arg0 + 0x84));
        var_r0 = NULL; if (var_r0 != var_r1)
        {
            D_03000000_value = D_03000000;
            if (var_r1 != var_r0)
            {
                var_r1 = *var_r1 + D_03000000_value;
            }
            var_r0_2 = var_r1;
        }
        else
        {
            var_r0_2 = var_r0;
        }
        if ((var_r0_2 != NULL) && ((*(u8 *)((s8 *)var_r0_2 + 1)) != 4))
        {
            u8 *var_r0_a1;
            temp_r0_2 = sub_0801C2F8(0x03004B20, (*(s32 *)((s8 *)var_r0_2 + 0xC)));
            temp_r3_2 = (*(u8 *)((s8 *)temp_r0_2 + 2));
            if (temp_r3_2 == 0)
            {
                var_r0_a1 = NULL; goto block_16;
            }
            var_r1_2 = temp_r0_2 + 0xC;
            var_r2 = 0;
loop_14:
            if (*var_r1_2 != 0)
            {
                var_r2 += 1;
                var_r1_2 += 5;
                if ((u32) var_r2 >= (u32) temp_r3_2)
                {
var_r0_a1 = NULL;
block_16: ;
                }
                else
                {
                    goto loop_14;
                }
            }
            else
            {
                var_r0_a1 = var_r1_2;
            }
            return sub_080059B4(arg1, arg2, arg3, (s32)&((struct __record_4600_100 *)(arg2))->a[*(u8 *)((s8 *)var_r0_a1 + 4)]);
        }
        goto block_18;
    }
block_18:
    temp_r4 = arg0 + ((((temp_r0 & 1) | ((temp_r7 & 1) * 2) | ((temp_r3 & 1) * 4)) * 8) + 0x98);
    if (((*(u16 *)((s8 *)temp_r4 + 0)) != temp_r0) || ((*(u16 *)((s8 *)temp_r4 + 2)) != temp_r7) || ((*(u16 *)((s8 *)temp_r4 + 4)) != temp_r3))
    {
        (*(u16 *)((s8 *)temp_r4 + 0)) = (u16) temp_r0;
        (*(u16 *)((s8 *)temp_r4 + 2)) = (u16) temp_r7;
        (*(u16 *)((s8 *)temp_r4 + 4)) = (u16) temp_r3;
        temp_r0_3 = (*(u8 *)((s8 *)arg0 + 1));
        if ((temp_r0_3 == 2) || (temp_r0_3 == 4))
        {
            u8 *var_r0_a2;
            temp_r0_4 = sub_0801C2F8(0x03004B20, (*(s32 *)((s8 *)arg0 + 0x18)));
            temp_r3_3 = (*(u8 *)((s8 *)temp_r0_4 + 2));
            if (temp_r3_3 == 0)
            {
                goto block_29;
            }
            var_r0_3 = temp_r0_4 + 0xC;
            var_r2_2 = 0;
loop_27:
            if (*var_r0_3 != 0)
            {
                var_r2_2 += 1;
                var_r0_3 += 5;
                if ((u32) var_r2_2 >= (u32) temp_r3_3)
                {
block_29:
                    var_r0_3 = NULL;
                }
                else
                {
                    goto loop_27;
                }
            }
            temp_r3 = arg2 + (((*(u8 *)((s8 *)var_r0_3 + 4)) - 1) << 8);
        }
        else
        {
            temp_r3 = arg2 + 0x4700;
        }
        do { (*(u8 *)((s8 *)temp_r4 + 7)) = sub_080059B4(arg1, arg2, arg3, temp_r3); } while (0);
    }
    return (*(u8 *)((s8 *)temp_r4 + 7));
}
