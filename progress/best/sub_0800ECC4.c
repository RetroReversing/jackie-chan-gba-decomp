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

s32 saveSlotWriteIfEnabled();                             /* extern */

extern u32 D_03003E14;
extern u8 gSequenceStage;

typedef struct { s32 f0; u8 pad[20]; } Slot_03003CA4;
extern Slot_03003CA4 D_03003CA4[];

extern u8 gSaveSnapshot[];

void sub_0800ECC4(void) {
u32 lit_3003C90;
char *__repair_addr;

    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    s32 temp_r0;
    s32 temp_r0_copy;
    
    s32 var_r1;
    s32 temp_r3;
    u8 var_r3;
    
    u8 var_r6;
  u8 key;
    void *temp_r0_2;
    void *temp_r2;
    void *var_r2;

    if (((u32) gSequenceStage) <= 0xDU) {
        
        var_r1 = -1;
        if ((u32) D_03003CA4[gSequenceStage].f0 > (u32) D_03003E14) { var_r1=0; }
        temp_r0 = var_r1;
    } else {
        temp_r0 = 0;
    }
    if (temp_r0 != 0) {
        s32 temp_r0_a1;
        var_r3 = 0;
        do {
__repair_addr = (char *)(0x03003C94 + (s32) ((var_r3 * 8) + (gSequenceStage * 0x18)));

            if ((u32) *(s32 *)(__repair_addr) <= (u32) D_03003E14) {
                var_r6 = var_r3;
                var_r3 = 3;
            }
            var_r3 += 1;
        } while ((u32) var_r3 <= 2U);
        var_r3 = 2;
        temp_r0_a1 = var_r6 * 8;
        if ((u32) var_r6 < 2U) {
            key = var_r6;
            temp_r0_copy = temp_r0_a1;
            do {
                temp_r2 = (var_r3 * 8) + (gSequenceStage * 0x18);
                (void)&temp_r3;
                temp_r3 = var_r3 - 1;
                temp_r0_2 = ((gSequenceStage * 0x18)) + ((temp_r3 * 8));
                *(s32 *)(gSaveSnapshot + (s32) temp_r2) = (s32) *(s32 *)(gSaveSnapshot + (s32) temp_r0_2);
                do { lit_3003C90 = 0x3003C90;
                (*(s32 *)((s8 *)(temp_r2 + lit_3003C90) + 4)) = (s32) (*(s32 *)((s8 *)(temp_r0_2 + lit_3003C90) + 4));
                var_r3 = temp_r3;
                dead_count_0++;
                dead_count_1++;
                dead_count_2++;
                dead_count_3++; } while (0);
            } while ((u32) var_r3 > (u32) key);
        }
        *(s32 *)(0x03003C94 + (s32) ((gSequenceStage * 0x18) + temp_r0_copy)) = (u32) D_03003E14;
        var_r2 = NULL;
        do { do {
            *(s32 *)(gSaveSnapshot + (s32) (var_r2 + (temp_r0_a1 + (gSequenceStage * 0x18)))) = (u8) *(s32 *)(0x03003E18 + (s32) var_r2);
            var_r2 = (void *) (u8) (var_r2 + 1);
        } while ((u32) var_r2 <= 2U); } while (0);
        saveSlotWriteIfEnabled();
    }
}
