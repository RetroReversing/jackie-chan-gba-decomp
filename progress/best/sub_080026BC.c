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

M2C_UNK updateEntryFlags(s32, s32);                     /* extern */
s32 sub_0801CE9C(s32);                              /* extern */
extern M2C_UNK actorRepeatCountdownCb;

typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_sub_080026BC_var_r0_2;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080026BC_temp_r1;
typedef struct {
    u8 m0;
    char pad1[0x2];
    s8 m3;
    s8 m4;
    char pad5[0x13];
    void *m18;
    char pad1C[0x8];
    void *m24;
} Rec_sub_080026BC_var_r4;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080026BC_temp_r1_2;
typedef struct {
    char pad0[0x8];
    u8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_080026BC_temp_r1_3;
typedef struct {
    char pad0[0xC];
    u8 mC;
} Rec_sub_080026BC_temp_r0_3;

extern s32 gRelocBase;
extern u32 gHeldObj;
extern u8 D_03000AA0;
extern s32 D_03003E78;
extern s32 D_03003E8C;

void sub_080026BC(void) {
    s32 lit0_;
    s32 lit1_;
    s32 temp_r3;
    s32 var_r0;
    u16 *var_r0_2;
    u16 *var_r4;
    s32 temp_r0 ;
    void *temp_r0_3;
    void *temp_r1_2;
    void *temp_r1_3;
    u16 *temp;

    if (D_03003E8C == 0) {
        temp_r3 = D_03003E78;
        if (temp_r3 == 0) {
            temp_r0 = D_03000AA0;
            var_r0 = 0;
            if (temp_r0 != 0xFF) {
                var_r0 = -1;
            }
            do { if (var_r0 != 0) {
                temp = *(u16 **)0x03003E1C;
                
                if ((temp) != NULL) {
                    temp_r0_3 = (void *) gRelocBase; var_r0_2 = *var_r0_2 + (u32) temp_r0_3;
                }
                temp_r0_3 = (((Rec_sub_080026BC_var_r0_2 *) var_r0_2)->m18);
                (((Rec_sub_080026BC_temp_r1 *) temp_r0_3)->mC) = (u8) (0xEF & (((Rec_sub_080026BC_temp_r1 *) temp_r0_3)->mC));
                var_r4 = *(u16 **)0x03000A58;
                if (var_r4 != NULL) {
                    var_r4 = *var_r4 + gRelocBase;
                }
                temp_r1_2 = (((Rec_sub_080026BC_var_r4 *) var_r4)->m18);
                (((Rec_sub_080026BC_temp_r1_2 *) temp_r1_2)->mC) = (u8) (0xEF & (((Rec_sub_080026BC_temp_r1_2 *) temp_r1_2)->mC));
                temp_r1_3 = (((Rec_sub_080026BC_var_r4 *) var_r4)->m18);
                (((Rec_sub_080026BC_temp_r1_3 *) temp_r1_3)->m8) = temp_r0;
                (((Rec_sub_080026BC_temp_r1_3 *) temp_r1_3)->m9) = (s8) temp_r3;
                (((Rec_sub_080026BC_temp_r1_3 *) temp_r1_3)->mB) = (s8) temp_r3;
                (((Rec_sub_080026BC_temp_r1_3 *) temp_r1_3)->mC) = (u8) (0xF7 & (((Rec_sub_080026BC_temp_r1_3 *) temp_r1_3)->mC));
                (((Rec_sub_080026BC_var_r4 *) var_r4)->m24) = &actorRepeatCountdownCb;
                lit0_ = 0xC2;
                lit1_ = 1;
                (((Rec_sub_080026BC_var_r4 *) var_r4)->m3) = 0xC2;
                (((Rec_sub_080026BC_var_r4 *) var_r4)->m4) = lit1_;
                gHeldObj = sub_0801CE9C(0x100);
                updateEntryFlags(gHeldObj, 2);
                (((Rec_sub_080026BC_var_r4 *) var_r4)->m0) = (u8) (-2 & (((Rec_sub_080026BC_var_r4 *) var_r4)->m0));
                temp_r0_3 = (((Rec_sub_080026BC_var_r4 *) var_r4)->m18);
                (((Rec_sub_080026BC_temp_r0_3 *) temp_r0_3)->mC) = (u8) (0xEF & (((Rec_sub_080026BC_temp_r0_3 *) temp_r0_3)->mC));
            } } while (0);
        }
    }
}
