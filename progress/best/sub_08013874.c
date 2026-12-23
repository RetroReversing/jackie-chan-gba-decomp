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
extern s32 sub_08013920;

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0x12];
    void *m18;
    char pad1C[0x4];
    void *m20;
    void *m24;
    u8 m28;
    char pad29[0x27];
    s32 m50;
    char pad54[0x8];
    u32 m5C;
} Rec_sub_08013874_arg0;
typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_08013874_temp_r1;
typedef struct {
    char pad0[0x5C];
    u32 m5C;
} Rec_sub_08013874_var_r3;

extern u16 gRelocBase;

void sub_08013874(void *arg0_in) {
  void * arg0;
    void *arg0_2 = arg0;
    u16 *var_r3;
    void *temp_r1;
    u16 *temp;
    u16 *temp2;
    void *p;
  arg0 = arg0_in;

    temp2 = *(u16 **)0x03003E1C;
    temp = temp2;
    
    if ((temp) != NULL) {
        var_r3 = *(s8 *)var_r3 + gRelocBase;
    }
    temp_r1 = (((Rec_sub_08013874_arg0 *) arg0)->m18);
    (((Rec_sub_08013874_temp_r1 *) temp_r1)->m8) = (s8) (*(s32 *)(0x030053C0 + ((((Rec_sub_08013874_arg0 *) arg0_2)->m5) * 0xC)) + 7);
    loop_goto_1:
    {
 (((Rec_sub_08013874_temp_r1 *) temp_r1)->m9) = 0;
    do { (((Rec_sub_08013874_temp_r1 *) temp_r1)->mB) = 0;
    (((Rec_sub_08013874_temp_r1 *) temp_r1)->mC) = (u8) (0xF7 & (((Rec_sub_08013874_temp_r1 *) temp_r1)->mC)); } while (0);
    if ((u32) (((Rec_sub_08013874_arg0 *) arg0)->m5C) < (u32) (((Rec_sub_08013874_var_r3 *) var_r3)->m5C)) {
         s8 var_r0_a1;
         p = arg0; 
        (((Rec_sub_08013874_arg0 *) p)->m28) = (u8) (8 | (((Rec_sub_08013874_arg0 *) p)->m28));
        temp_r1 = (void *) (*(u8 *)((s8 *)(((Rec_sub_08013874_arg0 *) p)->m18) + 0xC)); { void *__fence_temp_r1; do { __fence_temp_r1 = temp_r1; } while (0); var_r0_a1 = 0xFE & (u32) __fence_temp_r1; }
        (*(s8 *)((s8 *)(((Rec_sub_08013874_arg0 *) p)->m18) + 0xC)) = var_r0_a1;
    } else {
        s8 var_r0_a2;
        p = arg0;
        ((struct { u8 lo_:3; u8 f_:1; u8 hi_:4; } *) &(((Rec_sub_08013874_arg0 *) p)->m28))->f_ = 0;
        var_r0_a2 = 1 | (*(u8 *)((s8 *)(((Rec_sub_08013874_arg0 *) p)->m18) + 0xC));
        (*(s8 *)((s8 *)(((Rec_sub_08013874_arg0 *) p)->m18) + 0xC)) = var_r0_a2;
    }
    (((Rec_sub_08013874_arg0 *) p)->m28) = (u8) ((0x7F & (((Rec_sub_08013874_arg0 *) p)->m28)) | 1 | 0x10);
    (((Rec_sub_08013874_arg0 *) p)->m24) = &sub_08013920;
    (((Rec_sub_08013874_arg0 *) p)->m20) = &actorTickStepTimer;
    (((Rec_sub_08013874_arg0 *) p)->m50) = 0xA0;
    }
    if (0)
    {
        goto loop_goto_1;
    }
}
