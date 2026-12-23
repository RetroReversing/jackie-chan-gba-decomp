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

u16 *spriteCreateAt(s32, u16, u16);                   /* extern */
s32 sub_08004D28(s32 *, s32 *, u16 *, u16 *); /* extern */
s32 sub_0800530C(void *, void *, u8);           /* extern */
s32 sub_08005720(void *, u8 *, s32 *);      /* extern */
s32 objTryAllocSlot(s32);                          /* extern */
s32 sub_0801BE48(s32, s32, s32);                /* extern */
void *sub_0801C2F8(s32, void *);                    /* extern */

extern s32 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_08004B2C(void *arg0, void *arg1, s32 arg3) {
    u32 lit_3004B20;
    s32 opk0_;
    u16 sp0;
    u16 sp2;
    s32 sp4[2];
    s32 spC[2];
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r3;
    u16 *var_r3_2;
    u16 *var_r4;
    u8 *var_r1_3;
    u8 *var_r1_4;
    s32 temp_r1 ;
    u8 temp_r2;
    u8 temp_r3;
    u8 temp_r3_2;
    u8 var_r0;
    u8 var_r2_2;
    u8 var_r2_3;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r1_2;
    int temp;

    temp = (*(u8 *)((s8 *)arg0 + 0xD8)) << 0x1F;
    if (temp != 0) {
        return;
    }
    if ((*(s32 *)((s8 *)arg1 + 0x80)) == (*(s32 *)((s8 *)arg0 + 0x10))) {
        return;
    }
    if ((*(u8 *)((s8 *)arg1 + 0x2B)) == 0) {
        return;
    }
    var_r3 = 0;
    var_r2 = 0;
    temp_r0 = (*(s32 **)((s8 *)arg0 + 0x18));
    temp_r1 = (*(u8 *)((s8 *)temp_r0 + 8));
    if (((s32) temp_r1 <= 0x38)) {
        if (((s32) temp_r1 >= 0x33)) {
            var_r2 = -1;
        }
    }
    if (var_r2 != 0) {
        temp_r1 = -((*(s32 *)((s8 *)arg0 + 0x5C))) + (*(s32 *)((s8 *)arg1 + 0x5C));
        if (1 & (*(u8 *)((s8 *)temp_r0 + 0xC))) {
            temp_r1 = 0 - temp_r1;
        }
        if (temp_r1 > 0) {
            var_r3 = -1;
        }
    }
    if (var_r3 == 0) {
        do { sub_0800530C(arg0, arg1, (*(u8 *)((s8 *)arg1 + 0x2B))); } while (0);
    } else {
        if (!(opk0_ = 1, opk0_ &= (*(u8 *)((s8 *)temp_r0 + 0xC)))) {
            var_r1_2 = 1;
        } else {
            var_r1_2 = 0;
        }
        var_r1_2 &= 1;
        (*(u8 *)((s8 *)arg0 + 0x28)) = (u8) ((-9 & (*(u8 *)((s8 *)arg0 + 0x28))) | ((var_r1_2) * 8));
        (*(s32 *)((s8 *)arg0 + 0x68)) = 0x100;
        lit_3004B20 = 0x3004B20;
        temp_r0_2 = sub_0801C2F8(lit_3004B20, (*(s32 **)((s8 *)arg1 + 0x18)));
        temp_r2 = (*(u8 *)((s8 *)temp_r0_2 + 2));
        if (temp_r2 == 0) {
            { long long phantom_wide = arg3; }
            goto block_25;
        }
        var_r1_3 = temp_r0_2 + 0xC;
        var_r0 = 0;
loop_21:
        if (*var_r1_3 != 1) {
            var_r0 += 1;
            var_r1_3 += 5;
            if ((u32) var_r0 >= (u32) temp_r2) {
                var_r1_3 = NULL;
            } else {
                goto loop_21;
            }
        }
        if (var_r1_3 == NULL) {
block_25:
            temp_r0_3 = sub_0801C2F8(lit_3004B20, (*(s32 **)((s8 *)arg1 + 0x18)));
            temp_r3 = (*(u8 *)((s8 *)temp_r0_3 + 2));
            if (temp_r3 == 0) {
                var_r1_3 = NULL;
            } else {
                var_r2_2 = 0;
                var_r1_3 = temp_r0_3 + 0xC;
loop_28:
                if (*var_r1_3 != 0) {
                    var_r2_2 += 1;
                    var_r1_3 += 5;
                    if ((u32) var_r2_2 >= (u32) temp_r3) {
                        var_r1_3 = NULL;
                    } else {
                        goto loop_28;
                    }
                }
            }
        }
        sub_08005720((*(s32 **)((s8 *)arg1 + 0x18)), var_r1_3, sp4);
        temp_r0_4 = sub_0801C2F8(lit_3004B20, (*(s32 **)((s8 *)arg0 + 0x18)));
        temp_r3 = (*(u8 *)((s8 *)temp_r0_4 + 2));
        if (temp_r3 == 0) {
            var_r1_4 = NULL;
          do {
        do { sub_08005720((*(s32 **)((s8 *)arg0 + 0x18)), var_r1_4, spC); } while (0);
    } while (0);
        } else {
            var_r1_4 = temp_r0_4 + 0xC;
            var_r2_3 = 0;
loop_34:
            if (*var_r1_4 != 0) {
                var_r2_3 += 1;
                var_r1_4 += 5;
                if ((u32) var_r2_3 >= (u32) temp_r3) {
                    var_r1_4 = NULL;
                } else {
                    goto loop_34;
                }
            }
          do { sub_08005720((*(s32 **)((s8 *)arg0 + 0x18)), var_r1_4, spC); } while (0);
        }
        sub_08004D28(sp4, spC, &sp0, &sp2);
        var_r4 = spriteCreateAt(0x17, sp0, sp2);
        var_r3_2 = resolve_entry((u16 **)&var_r4, (u32 *)&gRelocBase);
        temp_r1_2 = (*(s32 **)((s8 *)var_r3_2 + 0x18));
        (*(s8 *)((s8 *)temp_r1_2 + 8)) = 3;
        (*(s8 *)((s8 *)temp_r1_2 + 9)) = 0;
        (*(s8 *)((s8 *)temp_r1_2 + 0xB)) = 0;
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(*(u8 *)((s8 *)temp_r1_2 + 0xC)))->f_ = 0;
        (*(s8 *)((s8 *)(*(s32 **)((s8 *)var_r3_2 + 0x18)) + 2)) = 0;
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r3_2 + 0x18)) + 0x15)) = (u8) (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg1 + 0x18)) + 0x15));
        (*(u8 *)((s8 *)(*(s32 **)((s8 *)var_r3_2 + 0x18)) + 0x23)) = (u8) (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg1 + 0x18)) + 0x23));
        var_r4 = resolve_entry((u16 **)&var_r4, (u32 *)&gRelocBase);
        sub_0801BE48(lit_3004B20, (*(s32 *)((s8 *)var_r4 + 0x18)), 0x31);
        objTryAllocSlot(0x21);
    }
    (*(u8 *)((s8 *)arg1 + 0x2B)) = 0U;
}
