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
s32 sub_08012D80(void *);                       /* extern */
s32 sub_08014298(void *, s32 (*)(void *));      /* extern */
s32 sub_08014354(void *, s32 (*)(void *));      /* extern */
s32 actorStartAnimByOrder(void *, s32 *);                /* extern */
extern s32 sub_080129CC;

typedef struct {
    char pad0[0x4];
    s8 m4;
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    char pad24[0x4];
    u8 m28;
    char pad29[0x3];
    u8 m2C;
    char pad2D[0x17];
    s32 m44;
    s32 m48;
    char pad4C[0x10];
    u32 m5C;
    char pad60[0x24];
    void *m84;
} Rec_sub_08013600_arg0;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013600_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_08013600_var_r5;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013600_temp_r2_2;

extern s32 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

struct __at_D_03003E30_C { u8 pad[0xC]; s32 table[1]; };
extern struct __at_D_03003E30_C gSpriteTable;

void sub_08013600(void *arg0) {
    void *arg0_2 = arg0;
    s32 var_r0_10_a1_1;
    s32 var_r0_10_a1_2;
    s32 temp_r5_5;
    s32 var_r0_11;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_8;
    s32 var_r0_9;
    u16 *var_r5;
    
    
    u16 var_r0_5;
    u16 var_r4;
    u16 var_r8;
    
    s32 temp_r1_2 ;
    u8 temp_r1_4;
    u8 temp_r2;
    void *temp_r1;
    void *temp_r2_2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_6;
    void *var_r0_7;
    int temp;

    var_r5 = resolve_entry((u16 **)&(((Rec_sub_08013600_arg0 *) arg0)->m84), (u32 *)&gRelocBase);
    if (randModulo(randNext(), 0xFF) > 0x31) {
        goto block_34;
    }
    if ((u32) (((Rec_sub_08013600_arg0 *) arg0)->m2C) > 9U) {
block_34:
        temp_r2 = *(s32 *)(0x030053C0 + ((((Rec_sub_08013600_arg0 *) arg0)->m5) * 0xC));
        temp_r1 = (((Rec_sub_08013600_arg0 *) arg0)->m18);
        if ((((Rec_sub_08013600_temp_r1 *) temp_r1)->m8) != temp_r2) {
            (((Rec_sub_08013600_temp_r1 *) temp_r1)->m8) = temp_r2;
            (((Rec_sub_08013600_temp_r1 *) temp_r1)->m9) = 0;
            (((Rec_sub_08013600_temp_r1 *) temp_r1)->mB) = 0;
            (((Rec_sub_08013600_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08013600_temp_r1 *) temp_r1)->mC));
        }
        if ((((Rec_sub_08013600_arg0 *) arg0)->m84) != NULL) {
            temp_r2_2 = (((Rec_sub_08013600_var_r5 *) var_r5)->m18);
            if ((((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->m8) != 7) {
                (((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->m8) = 7U;
                (((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->m9) = 0;
                (((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->mB) = 0;
                (((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->mC) = (u8) (0xF7 & (((Rec_sub_08013600_temp_r2_2 *) temp_r2_2)->mC));
            }
        }
        temp_r1_2 = (((Rec_sub_08013600_arg0 *) arg0_2)->m5);
        var_r0 = NULL;
        if ((u32) temp_r1_2 > 5U) {
            var_r0 = (void *)8;
        }
        var_r8 = *(s32 *)(0x030053B0 + (s32) var_r0);
        var_r0_2 = NULL;
        if ((u32) temp_r1_2 > 5U) {
            var_r0_2 = (void *)8;
        }
        var_r0_5 = *(s32 *)(0x030053B0 + (s32) var_r0_2);
        if ((u32) var_r8 < (u32) var_r0_5) {
            var_r8 = randModulo(randNext(), var_r0_5 - var_r8) + var_r8;
        } else if ((u32) var_r0_5 < (u32) var_r8) {
            temp = var_r8 - var_r0_5;
            var_r8 = randModulo(randNext(arg0), temp) + var_r0_5;
        } else {
            var_r8 = var_r8;
        }
        
        if ((u32) ((((Rec_sub_08013600_arg0 *) arg0)->m5)) > 5U) {
            s32 var_r0_3;
            shared_tail_1: var_r0_3 = 8;
            {
            s32 span = var_r0_3 + 0x030053B0;
            var_r0_5 = (*(u16 *)((s8 *)span + 4));
        }
        var_r0_4 = 0;
        if ((u32) ((((Rec_sub_08013600_arg0 *) arg0)->m5)) > 5U) {
            var_r0_4 = 8;
        }
        {
            s32 span = var_r0_4 + 0x030053B0;
            var_r0_5 = (*(u16 *)((s8 *)span + 6));
        }
        if ((u32) var_r0_5 < (u32) var_r0_5) {
            var_r0_5 = randModulo(randNext(), var_r0_5 - var_r0_5) + var_r0_5;
        } else if ((u32) var_r0_5 < (u32) var_r0_5) {
            var_r0_5 = randModulo(randNext(), var_r0_5 - var_r0_5) + var_r0_5;
        } else {
            var_r0_5 = var_r0_5;
        }
        (((Rec_sub_08013600_arg0 *) arg0)->m44) = (s32) var_r8;
        (((Rec_sub_08013600_arg0 *) arg0)->m48) = (s32) var_r0_5;
        if (actorStartAnimByOrder(arg0, &sub_080129CC) == 0) {
            (((Rec_sub_08013600_arg0 *) arg0)->m20) = &sub_080129CC;
        }
        return;
        } else {
            s32 var_r0_3 = 0;
            goto shared_tail_1;
        }
    }
    temp_r1_4 = (((Rec_sub_08013600_arg0 *) arg0)->m5);
    var_r0_6 = NULL;
    if ((u32) temp_r1_4 > 5U) {
        var_r0_6 = (void *)8;
    }
    var_r8 = *(s32 *)(0x030053B0 + (s32) var_r0_6);
    var_r0_7 = NULL;
    if ((u32) temp_r1_4 > 5U) {
        var_r0_7 = (void *)8;
    }
    var_r4 = *(s32 *)(0x030053B0 + (s32) var_r0_7);
    if ((u32) var_r8 < (u32) var_r4) {
        var_r0_5 = randModulo(randNext(), var_r4 - var_r0_5) + var_r0_5;
    } else if ((u32) var_r4 < (u32) var_r0_5) {
        var_r0_5 = randModulo(randNext(), var_r0_5 - var_r4) + var_r4;
    } else {
        var_r8 = var_r8;
    }
    var_r0_8 = 0;
    if ((u32) ((((Rec_sub_08013600_arg0 *) arg0)->m5)) > 5U) {
        var_r0_8 = 8;
    }
    {
        s32 span = var_r0_8 + 0x030053B0;
        var_r4 = (*(u16 *)((s8 *)span + 4));
    }
    var_r0_9 = 0;
    if ((u32) ((((Rec_sub_08013600_arg0 *) arg0)->m5)) > 5U) {
        var_r0_9 = 8;
    }
    {
        s32 span = var_r0_9 + 0x030053B0;
        var_r4 = (*(u16 *)((s8 *)span + 6));
    }
    if ((u32) var_r4 < (u32) var_r4) {
        var_r4 = randModulo(randNext(), var_r4 - var_r4) + var_r4;
    } else if ((u32) var_r4 < (u32) var_r4) {
        var_r4 = randModulo(randNext(), var_r4 - var_r4) + var_r4;
    } else {
        var_r4 = var_r4;
    }
    var_r0_10_a1_1 = (*(u16 *)((s8 *)(gSpriteTable.table[*(u8 *)((s8 *)(((Rec_sub_08013600_arg0 *) arg0)->m18) + 0x23)]) + 0x16)); temp_r5_5 = var_r0_10_a1_1 << 8;
    (((Rec_sub_08013600_arg0 *) arg0)->m44) = (s32) var_r8;
    (((Rec_sub_08013600_arg0 *) arg0)->m48) = (s32) var_r4;
    (((Rec_sub_08013600_arg0 *) arg0)->m4) = 0x78;
    if ((u32) randModulo(randNext(), 0xFF) <= 0x7EU) {
        s8 *var_r1_a1;
        
        var_r0_10_a1_2 = 0x20 | (((Rec_sub_08013600_arg0 *) arg0)->m28);
        var_r1_a1 = arg0 + 0x28;
        *var_r1_a1 = var_r0_10_a1_2;
    } else {
        s8 *var_r1_a2;
        
        var_r0_10_a1_2 = -0x21 & (((Rec_sub_08013600_arg0 *) arg0)->m28);
        var_r1_a2 = arg0 + 0x28;
        *var_r1_a2 = var_r0_10_a1_2;
    }
    if (((u32) randModulo(randNext(), 0xFF) <= 0x7EU) || ((u32) (((Rec_sub_08013600_arg0 *) arg0)->m5C) > (u32) (temp_r5_5 + 0xD000))) {
        var_r0_11 = sub_08014298(arg0, sub_08012D80);
    } else {
        var_r0_11 = sub_08014354(arg0, sub_08012D80);
    }
    if (var_r0_11 != 0) {
        return;
    }
    sub_08012D80(arg0);
}
