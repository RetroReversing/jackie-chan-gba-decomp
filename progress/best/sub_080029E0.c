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

M2C_UNK curObjSetSpriteBit10();                             /* extern */
u16 *spriteCreateAt(s32, s32, s32);                   /* extern */

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080029E0_var_r0;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080029E0_temp_r2;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080029E0_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080029E0_temp_r1;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080029E0_var_r0_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080029E0_temp_r1_2;

extern u8 gRelocBase;

static inline u16 *resolve_entry(u16 **slot, u32 *anchor) {
    u16 *entry;
    u32 base;
    entry = *slot;
    do { base = *anchor; } while (0);
    if (entry) entry = (u16 *)(*entry + base);
    return entry;
}

void sub_080029E0(void) {
    u8 __repair_narrow_0;
    u16 *var_r0_1;
    u16 *var_r0_2_;
    u16 *var_r0_2;
    
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    *(u16 **)0x03000A5C = (var_r0_1 = spriteCreateAt(0x14, 0x78, 0x93));
    var_r0_1 = resolve_entry((u16 **)&var_r0_1, (u32 *)&gRelocBase);
    temp_r2 = (((Rec_sub_080029E0_var_r0 *) var_r0_1)->m18);
    __repair_narrow_0 = (u8) ((((Rec_sub_080029E0_temp_r2 *) temp_r2)->mC) | 0x20);
    (((Rec_sub_080029E0_temp_r2 *) temp_r2)->mC) = __repair_narrow_0;
    M2C_FIELD((((Rec_sub_080029E0_var_r0 *) var_r0_1)->m18), s8 *, 2) = 0;
    var_r0_2_ = spriteCreateAt(0x14, 0x78, 0x9D);
    *(u16 **)0x03000A60 = var_r0_2_;
    if (var_r0_2_ != NULL) {
        var_r0_2 = *var_r0_2 + gRelocBase;
    }
    temp_r1 = (((Rec_sub_080029E0_var_r0_2 *) var_r0_2)->m18);
    (((Rec_sub_080029E0_temp_r1 *) temp_r1)->mC) = (u8) (0x20 | (((Rec_sub_080029E0_temp_r1 *) temp_r1)->mC));
    M2C_FIELD((((Rec_sub_080029E0_var_r0_2 *) var_r0_2)->m18), s8 *, 2) = 0;
    var_r0_2_ = resolve_entry((u16 **)&(*(u16 **)0x03000A5C), (u32 *)&gRelocBase);
    temp_r1_2 = (((Rec_sub_080029E0_var_r0_3 *) var_r0_2_)->m18);
    (((Rec_sub_080029E0_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0x10 | (((Rec_sub_080029E0_temp_r1_2 *) temp_r1_2)->mC));
    curObjSetSpriteBit10();
}
