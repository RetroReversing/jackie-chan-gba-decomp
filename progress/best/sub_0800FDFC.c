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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
s32 objIsWithinBounds(void *);                           /* extern */
s32 objActorOutOfRange(void *, s32, s32);                 /* extern */
s32 sub_080098B0(void *, s32, s32);                 /* extern */
M2C_UNK sub_0800FBD0(void *, u16, u16);             /* extern */
M2C_UNK objInitWander(void *);                       /* extern */
extern M2C_UNK sub_08010234;
extern M2C_UNK objEnterLinkedState;
extern M2C_UNK objPickBehavior;
extern M2C_UNK actorLinkedAnimGate;
extern M2C_UNK actorBeginWanderTimer;

extern s32 gRelocBase;
extern u8 D_03003C88;
extern u8 gLinkedStateCountdown;

typedef struct { unsigned char pad[132]; void * value; } __repair_field_84;
extern u8 D_080229A3[];
extern u8 D_08022B89[];
extern u8 gActorWanderAnims[];

extern u8 D_03005377[];

void sub_0800FDFC(void *arg0) {
    void *__repair_hdr_arg0 = arg0;
    M2C_UNK *var_r0;
    M2C_UNK *var_r0_2;
    s32 temp_r0;
    
    u16 var_r1;
s32 __repair_result_var_r1;
u16 __repair_result___repair_result_var_r1;
    u16 *var_r5;
    u16 *var_r6;
    u16 temp_r5_2;
    u16 temp_r5_3;
    u16 temp_r6;
    u16 temp_r6_2;
    u16 temp_r6_3;
    u16 temp_r6_4;
    
    u16 var_r2;
    u16 var_r2_own;
    u16 var_r5_2;
    u16 var_r6_2;
    u16 var_r7;
    u16 var_r7_2;
    u8 temp_r0_2;
    void *temp_r1_2;
    void *temp_r1_3;

    temp_r0 = (s32)&gRelocBase;
    var_r6 = *(u16 **)0x03003E1C;
    if (var_r6 != NULL)
    {
        int temp;
        temp = *var_r6 + temp_r0;
        var_r6 = temp;
    }
    var_r5 = ((__repair_field_84 *)__repair_hdr_arg0)->value;
    if (var_r5 != NULL)
    {
        var_r5 = *var_r5 + temp_r0;
    }
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x68) = 0;
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(__repair_hdr_arg0, s32 *, 0x70) = 0;
    
    do { do { temp_r0_2 = gActorWanderAnims[(u32) (((s32)0 - (s32)(((__repair_field_84 *)__repair_hdr_arg0)->value)) | (s32) (((__repair_field_84 *)__repair_hdr_arg0)->value)) >> 0x1F]; } while (0); } while (0);
    temp_r1_2 = M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x18);
    if (M2C_FIELD(temp_r1_2, u8 *, 8) != temp_r0_2)
    {
        M2C_FIELD(temp_r1_2, u8 *, 8) = temp_r0_2;
        M2C_FIELD(temp_r1_2, s8 *, 9) = 0;
        M2C_FIELD(temp_r1_2, s8 *, 0xB) = 0;
        M2C_FIELD(temp_r1_2, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_2, u8 *, 0xC));
    }
    if (((__repair_field_84 *)__repair_hdr_arg0)->value != NULL)
    {
        temp_r1_3 = M2C_FIELD(var_r5, M2C_UNK **, 0x18);
        if (M2C_FIELD(temp_r1_3, u8 *, 8) != 5)
        {
            M2C_FIELD(temp_r1_3, u8 *, 8) = 5U;
            M2C_FIELD(temp_r1_3, s8 *, 9) = 0;
            M2C_FIELD(temp_r1_3, s8 *, 0xB) = 0;
            M2C_FIELD(temp_r1_3, u8 *, 0xC) = (u8) (0xF7 & M2C_FIELD(temp_r1_3, u8 *, 0xC));
        }
    }
    temp_r0 = randModulo(randNext(), 0xFF);
    if ((M2C_FIELD(var_r6, s32 *, 0xE0) != 0) && (temp_r0 < (s32) D_08022B89[D_03003C88]) && (((__repair_field_84 *)__repair_hdr_arg0)->value == NULL))
    {
        var_r0 = &actorBeginWanderTimer;
        goto block_45;
    }
    if (temp_r0 <= 0)
    {
        if ((u32) M2C_FIELD(__repair_hdr_arg0, u8 *, 0x2C) <= 9U)
        {
            temp_r5_2 = M2C_FIELD((void *)0x030053A0, u16 *, 0);
            temp_r6 = M2C_FIELD((void *)0x030053A0, u16 *, 2);
            if ((u32) temp_r5_2 < (u32) temp_r6)
            {
                var_r7 = randModulo(randNext(), temp_r6 - temp_r5_2) + temp_r5_2;
            }
            else if ((u32) temp_r6 < (u32) temp_r5_2)
            {
                do { var_r7 = randModulo(randNext(arg0), temp_r5_2 - temp_r6) + temp_r6; } while (0);
            }
            else
            {
                var_r7 = temp_r5_2;
            }
            var_r5_2 = M2C_FIELD((void *)0x030053A0, u16 *, 4);
            var_r6_2 = M2C_FIELD((void *)0x030053A0, u16 *, 6);
            var_r2 = var_r5_2; if ((u32) var_r5_2 >= (u32) var_r6_2)
            {
                if ((u32) var_r6_2 >= (u32) var_r5_2)
                {
                    goto block_32;
                }
                goto block_31;
            }
            goto block_29;
        }
        temp_r5_3 = M2C_FIELD((void *)0x030053A8, u16 *, 0);
        temp_r6_2 = M2C_FIELD((void *)0x030053A8, u16 *, 2);
        if ((u32) temp_r5_3 < (u32) temp_r6_2)
        {
            var_r7 = randModulo(randNext(), temp_r6_2 - temp_r5_3) + temp_r5_3;
        }
        else if ((u32) temp_r6_2 < (u32) temp_r5_3)
        {
            var_r7 = randModulo(randNext(), temp_r5_3 - temp_r6_2) + temp_r6_2;
        }
        else
        {
            var_r7 = temp_r5_3;
        }
        var_r5_2 = M2C_FIELD((void *)0x030053A8, u16 *, 4);
        var_r6_2 = M2C_FIELD((void *)0x030053A8, u16 *, 6);
        if ((u32) var_r5_2 < (u32) var_r6_2)
        {
block_29:
            var_r2_own = randModulo(randNext(), var_r6_2 - var_r5_2) + var_r5_2;
          sub_0800FBD0(arg0, var_r7, var_r2_own);
        }
        else if ((u32) var_r6_2 < (u32) var_r5_2)
        {
u16 var_r2_a1;
block_31:
            var_r2_a1 = randModulo(randNext(), var_r5_2 - var_r6_2) + var_r6_2;
          sub_0800FBD0(arg0, var_r7, var_r2_a1);
        }
        else
        {
var_r2 = var_r5_2;
block_32:
          sub_0800FBD0(arg0, var_r7, var_r2);
        }
        return;
    }
    var_r1 = 0x18;
    if (((__repair_field_84 *)__repair_hdr_arg0)->value != NULL)
    {
        var_r1 = 0x20;
    }
    if ((4 & sub_080098B0(arg0, var_r1, 3)) && (objIsWithinBounds(arg0) != 0))
    {
        objInitWander(arg0);
        return;
    }
    if (((u32) gLinkedStateCountdown < (u32) D_080229A3[D_03003C88]) && (temp_r0 < (s32) (*(s32 *)(D_03005377 + (s32) (D_03003C88 + ((0x7F & M2C_FIELD(__repair_hdr_arg0, u8 *, 5)) * 0xC))) + 1)))
    {
        if (((__repair_field_84 *)__repair_hdr_arg0)->value != NULL)
        {
            gLinkedStateCountdown = gLinkedStateCountdown + 1;
            var_r0_2 = &objEnterLinkedState;
            goto block_60;
        }
        gLinkedStateCountdown = gLinkedStateCountdown + 1;
        var_r0 = &objPickBehavior;
block_45:
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = var_r0;
        return;
    }
    if (temp_r0 < (s32) (D_08022B89[D_03003C88] + 0x15))
    {
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = &sub_08010234;
    }
    if (objActorOutOfRange(arg0, 0x2D, 3) != 0)
    {
        __repair_result___repair_result_var_r1 = M2C_FIELD((void *)0x030053A8, u16 *, 0);
        temp_r6_3 = M2C_FIELD((void *)0x030053A8, u16 *, 2);
        if ((u32) __repair_result___repair_result_var_r1 < (u32) temp_r6_3)
        {
            var_r7_2 = randModulo(randNext(), temp_r6_3 - __repair_result___repair_result_var_r1) + __repair_result___repair_result_var_r1;
        }
        else if ((u32) temp_r6_3 < (u32) __repair_result___repair_result_var_r1)
        {
            var_r7_2 = randModulo(randNext(), __repair_result___repair_result_var_r1 - temp_r6_3) + temp_r6_3;
        }
        else
        {
            var_r7_2 = __repair_result___repair_result_var_r1;
        }
        temp_r6_3 = M2C_FIELD((void *)0x030053A8, u16 *, 4);
        temp_r6_4 = M2C_FIELD((void *)0x030053A8, u16 *, 6);
        if ((u32) temp_r6_3 < (u32) temp_r6_4)
        {
            __repair_result_var_r1 = randModulo(randNext(), temp_r6_4 - temp_r6_3) + temp_r6_3;
        }
        else if ((u32) temp_r6_4 < (u32) temp_r6_3)
        {
            __repair_result_var_r1 = randModulo(randNext(), temp_r6_3 - temp_r6_4) + temp_r6_4;
        }
        else
        {
            __repair_result_var_r1 = temp_r6_3;
        }
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x44) = (s32) var_r7_2;
        M2C_FIELD(__repair_hdr_arg0, s32 *, 0x48) = (s32) __repair_result_var_r1;
        var_r0_2 = &actorLinkedAnimGate;
block_60:
        M2C_FIELD(__repair_hdr_arg0, M2C_UNK **, 0x20) = var_r0_2;
    }
}
