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

M2C_UNK sceneSelectTable();                             /* extern */
M2C_UNK objSpawnEntity(s32);                          /* extern */
s32 sub_08009F78(u8, s32);                          /* extern */
M2C_UNK sub_0800A1C8(s32, s32);                     /* extern */
M2C_UNK forEachItemHandle(s32, s32);                     /* extern */
M2C_UNK clearPendingNumber();                             /* extern */
M2C_UNK seqStopIfActive();                             /* extern */
M2C_UNK setSceneMode(s32);                          /* extern */
u8 *romEntryLookup(u16);                              /* extern */
M2C_UNK sub_0801CFE0(s32, s32, s32, u8);            /* extern */
M2C_UNK memCopy(M2C_UNK *, s32, s32);          /* extern */

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
    u8 m8;
} Rec_sub_08001A3C_temp_r1;
typedef struct {
    char pad0[0xE4];
    s16 mE4;
} Rec_sub_08001A3C_var_r1;

extern s32 gRelocBase;
extern u16 D_03003DEC;
extern u16 D_03003DF4;
extern s32 D_03003E08;
extern u16 D_03003E5C;
extern u16 D_03003E64;
extern s32 D_03003E84;
extern s32 gMotionLimit;
extern u8 D_03004BB8;
extern s32 D_03004FCC;

void sub_08001A3C(u8 arg0) {
    s32 sp0[15];
    M2C_UNK spC;
    s32 temp_r7;
    u16 *var_r1;
    u8 temp_r4;
    u8 temp_r5;
    void *temp_r1;
    int temp;

    do { do { temp_r4 = arg0; } while (0); } while (0);
    memCopy(sp0, 0x080220D4, 0xF0);
    temp_r7 = (temp_r4 * 0x10);
    do { do { temp_r1 = sp0 + temp_r7; } while (0); } while (0);
    D_03003E64 = (((Rec_sub_08001A3C_temp_r1 *) temp_r1)->m0);
    D_03003DF4 = (((Rec_sub_08001A3C_temp_r1 *) temp_r1)->m2);
    D_03003E5C = (((Rec_sub_08001A3C_temp_r1 *) temp_r1)->m4);
    D_03003DEC = (((Rec_sub_08001A3C_temp_r1 *) temp_r1)->m6);
    temp_r5 = (((Rec_sub_08001A3C_temp_r1 *) temp_r1)->m8);
    temp = (*romEntryLookup(D_03003E64) << 0xB); gMotionLimit = temp + 0xFFFFFF00;
    D_03004BB8 = temp_r5;
    do { do { D_03003E08 = sub_08009F78(temp_r4, 0x03003E30); } while (0); } while (0);
    seqStopIfActive();
    do { sub_0801CFE0(0x03003E30, 0x03004AE0, 0x1B, temp_r4); } while (0);
    if (D_03003E84 == 0) {
        objSpawnEntity(*(&spC + temp_r7));
    }
    forEachItemHandle(D_03003E08, 0x03003E30);
    sub_0800A1C8(D_03003E08, 0x03003E30);
    memCopy((M2C_UNK *)0x03004FE0, 0x0802268C, 0x5C);
    setSceneMode(4);
    sceneSelectTable();
    clearPendingNumber();
    if (D_03004FCC != 0) {
        var_r1 = *(u16 **)0x03003E1C;
        if (var_r1 != NULL) {
             var_r1 = *(s8 *)var_r1 + ((s32)&gRelocBase);
        }
        (((Rec_sub_08001A3C_var_r1 *) var_r1)->mE4) = 0xFFFF;
    }
}
