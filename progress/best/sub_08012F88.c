static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

s32 randNext();                                 /* extern */
s32 randModulo(s32, s32);                         /* extern */
s32 objIsWithinBounds(void *);                           /* extern */
s32 objActorOutOfRange(void *);                 /* extern */
s32 sub_080098B0(void *);                 /* extern */
s32 sub_08012D80(void *);                       /* extern */
s32 sub_08014298(void *, s32 (*)(void *));      /* extern */
s32 sub_08014354(void *, s32 (*)(void *));      /* extern */
s32 sub_08014580(void *);                       /* extern */
s32 actorStartAnimByOrder(void *, s32 *);                /* extern */
extern s32 sub_080129CC;
extern s32 objEnterTimedAnim;
extern s32 sub_08013B6C;
extern s32 sub_08013C48;
extern s32 objStartTimedAnim;

extern s32 gRelocBase;
extern u8 D_03003C88;
extern volatile u8 gLinkedStateCountdown;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) {
        entry = (u16 *)(u32)*entry;
        if ((u32)entry & 0x10000) entry = 0;
        entry = (u16 *)((u32)entry + base);
    }
    return entry;
}

extern u16 *curActorPtr;

extern u8 D_03003E3C[];

extern u8 D_08022BE8[];

void sub_08012F88(void *arg0) {
    void *arg0_2 = arg0;
    s32 temp_r5;
    
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_8;
    s32 var_r0_9;
    s8 *var_r1_2;
    s32 var_r0_10;
    u16 *var_r4;
    
    u16 var_r0_5;
    u16 var_r4_2;
    u16 var_r8;
    u16 var_r8_2;
    s32 temp_r1 ;
    s32 temp_r1_2 ;
    s32 temp_r1_3 ;
    s32 temp_r1_4 ;
    s32 temp_r2 ;
    s32 temp_r3 ;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_6;
    void *var_r0_7;

    var_r4 = resolve_entry((u16 **)&(curActorPtr), (u32 *)&gRelocBase);
    temp_r5 = randModulo(randNext(), 0xFF);
    if (((*(s32 *)((s8 *)var_r4 + 0x38)) != 0) && (temp_r5 < (s32) D_08022BE8[D_03003C88])) {
        (*(s32 **)((s8 *)arg0_2 + 0x20)) = &objStartTimedAnim;
        return;
    }
    if (__repair_inline(temp_r5, 0)) {
        if ((*(s32 *)((s8 *)arg0 + 0x84)) != 0) {
            var_r8 = 0x20;
        } else {
            var_r8 = 0x18;
        }
        if ((4 & sub_080098B0(arg0)) && (objIsWithinBounds(arg0) != 0)) {
            sub_08014580(arg0);
            return;
        }
        temp_r2 = D_03003C88;
        temp_r3 = gLinkedStateCountdown;
        if ((u32) temp_r3 < (u32) *(s32 *)(0x080229A3 + temp_r2)) {
            if ((*(s32 *)((s8 *)arg0 + 0x84)) != 0) {
                if (temp_r5 < (s32) (*(s32 *)(0x030053C7 + (s32) (temp_r2 + ((*(u8 *)((s8 *)arg0 + 5)) * 0xC))) + 6)) {
                    (*(s32 **)((s8 *)arg0 + 0x20)) = &objEnterTimedAnim; gLinkedStateCountdown = temp_r3 + 1;
                    return;
                }
                {
block_47:
        if (temp_r5 < (s32) (D_08022BE8[D_03003C88] + 0x15)) {
            (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08013C48;
        }
        if (objActorOutOfRange(arg0) != 0) {
             var_r8_2 = 8; 
            temp_r1 = (*(u8 *)((s8 *)arg0 + 5));
            var_r0 = NULL;
            if ((u32) temp_r1 > 5U) {
                var_r0 = (void *)8;
            }
            var_r8 = *(s32 *)(0x030053B0 + (s32) var_r0);
            var_r0_2 = NULL;
            if ((u32) temp_r1 > 5U) {
                var_r0_2 = (void *)8;
            }
            if ((u32) (*(s32 *)(0x030053B0 + (s32) var_r0_2)) < (u32) (*(s32 *)(0x030053B0 + (s32) var_r0_2))) {
                var_r8 = randModulo(randNext(), var_r8 - var_r8) + var_r8;
            } else if ((u32) var_r8 < (u32) var_r8) {
                var_r8 = randModulo(randNext(), var_r8 - var_r8) + var_r8;
            } else {
                var_r8 = var_r8;
            }
            temp_r1_2 = (*(u8 *)((s8 *)arg0 + 5));
            var_r0_3 = 0;
            if ((u32) temp_r1_2 > 5U) {
                var_r0_3 = var_r8_2;
            }
            {
                s32 span;
                span = var_r0_3 + 0x030053B0;
                var_r0_5 = (*(u16 *)((s8 *)span + 4));
            }
            var_r0_4 = 0;
            if ((u32) temp_r1_2 > 5U) {
                var_r0_4 = var_r8_2;
            }
            {
                s32 span;
                do { span = var_r0_4 + 0x030053B0; } while (0);
                var_r0_5 = (*(u16 *)((s8 *)span + 6));
            }
            if ((u32) var_r0_5 < (u32) var_r0_5) {
                var_r0_5 = randModulo(randNext(), var_r0_5 - var_r0_5) + var_r0_5;
            } else if ((u32) var_r0_5 < (u32) var_r0_5) {
                var_r0_5 = randModulo(randNext(), var_r0_5 - var_r0_5) + var_r0_5;
            } else {
                var_r0_5 = var_r0_5;
            }
            (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) var_r8;
            (*(s32 *)((s8 *)arg0 + 0x48)) = (s32) var_r0_5;
            if (actorStartAnimByOrder(arg0, &sub_080129CC) == 0) {
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_080129CC;
            }
        }
        return;
                }
            }
            if (temp_r5 < (s32) (*(s32 *)(0x030053C7 + (s32) (temp_r2 + ((*(u8 *)((s8 *)arg0 + 5)) * 0xC))) + 1)) {
                goto repair_exit;
            }
            goto block_47;
        }
goto block_47;
    }
    temp_r1_3 = (*(u8 *)((s8 *)arg0 + 5));
    var_r0_6 = NULL;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_6 = (void *)8;
    }
    { void *__fence_var_r0_6; loop_goto_1:
    {
 __fence_var_r0_6 = var_r0_6;
    }
    if (0)
    {
        goto loop_goto_1;
    }
 var_r8_2 = *(s32 *)(0x030053B0 + (s32) __fence_var_r0_6); }
    var_r0_7 = NULL;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_7 = (void *)8;
    }
    if ((u32) (*(s32 *)(0x030053B0 + (s32) var_r0_7)) < (u32) (*(s32 *)(0x030053B0 + (s32) var_r0_7))) {
        var_r8_2 = randModulo(randNext(), var_r8_2 - var_r8_2) + var_r8_2;
    } else if ((u32) var_r8_2 < (u32) var_r8_2) {
        var_r8_2 = randModulo(randNext(), var_r8_2 - var_r8_2) + var_r8_2;
    } else {
        var_r8_2 = var_r8_2;
    }
    temp_r1_3 = (*(u8 *)((s8 *)arg0 + 5));
    var_r0_8 = 0;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_8 = 8;
    }
    {
        s32 span;
        span = var_r0_8 + 0x030053B0;
        var_r4_2 = (*(u16 *)((s8 *)span + 4));
    }
    var_r0_9 = 0;
    if ((u32) temp_r1_3 > 5U) {
        var_r0_9 = 8;
    }
    {
        s32 span;
        span = var_r0_9 + 0x030053B0;
        var_r4_2 = (*(u16 *)((s8 *)span + 6));
    }
    if ((u32) var_r4_2 < (u32) var_r4_2) {
        var_r4_2 = randModulo(randNext(), var_r4_2 - var_r4_2) + var_r4_2;
    } else if ((u32) var_r4_2 < (u32) var_r4_2) {
        var_r4_2 = randModulo(randNext(), var_r4_2 - var_r4_2) + var_r4_2;
    } else {
        var_r4_2 = var_r4_2;
    }
    var_r0_9 = (*(u16 *)((s8 *)(*(s32 *)(D_03003E3C + ((*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x18)) + 0x23)) * 4))) + 0x16)) << 8;
    (*(s32 *)((s8 *)arg0 + 0x44)) = (s32) var_r8_2;
    (*(s32 *)((s8 *)arg0 + 0x48)) = (s32) var_r4_2;
    (*(s8 *)((s8 *)arg0 + 4)) = 0x78;
    if ((u32) randModulo(randNext(), 0xFF) <= 0x7EU) {
        var_r1_2 = arg0 + 0x28;
        var_r0_10 = 0x20 | (*(u8 *)((s8 *)arg0 + 0x28));
    } else {
        var_r1_2 = arg0 + 0x28;
        var_r0_10 = -0x21 & (*(u8 *)((s8 *)arg0 + 0x28));
    }
    *var_r1_2 = var_r0_10;
    if (((u32) randModulo(randNext(), 0xFF) <= 0x7EU) || ((u32) (*(u32 *)((s8 *)arg0 + 0x5C)) > (u32) (var_r0_9 + 0xD000))) {
        var_r0_9 = sub_08014298(arg0, sub_08012D80);
    } else {
        var_r0_9 = sub_08014354(arg0, sub_08012D80);
    }
    if (var_r0_9 != 0) {
        return;
    }
    sub_08012D80(arg0);
    return;
repair_exit:
    gLinkedStateCountdown = temp_r3 + 1;
                (*(s32 **)((s8 *)arg0 + 0x20)) = &sub_08013B6C;
                return;
}
