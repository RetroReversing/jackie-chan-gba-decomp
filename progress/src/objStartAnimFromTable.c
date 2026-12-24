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

M2C_UNK sub_08020D3C();                             /* extern */
extern M2C_UNK objRunAltCallback;
extern M2C_UNK actorIdleStep;

typedef struct {
    char pad0[0x8];
    s8 m8;
    s8 m9;
    char padA[0x1];
    s8 mB;
    u8 mC;
} Rec_sub_0801498C_temp_r2;

extern s32 gObjAnimTable[][3];

/**
 * Starts an object's animation from gObjAnimTable: it sets the sprite's frame from the table entry for
 * the object's current animation index, clears the sprite's flags, installs actorIdleStep and
 * objRunAltCallback as callbacks, then calls sub_08020D3C. Called by objEnterKindIdle.
 */
void objStartAnimFromTable(void *obj) {
  s32 frame;
    void *sprite;

    M2C_FIELD(obj, u8 *, 0x28) = (u8) (0x80 | M2C_FIELD(obj, u8 *, 0x28));
    frame = gObjAnimTable[M2C_FIELD(obj, u8 *, 5)][0] + 8;
    sprite = M2C_FIELD(obj, M2C_UNK **, 0x18);
    (((Rec_sub_0801498C_temp_r2 *) sprite)->m8) = (s8) frame;
    do { (((Rec_sub_0801498C_temp_r2 *) sprite)->m9) = 0;
    (((Rec_sub_0801498C_temp_r2 *) sprite)->mB) = 0;
    (((Rec_sub_0801498C_temp_r2 *) sprite)->mC) = (u8) (0xF7 & (((Rec_sub_0801498C_temp_r2 *) sprite)->mC));
    M2C_FIELD(obj, M2C_UNK **, 0x24) = &actorIdleStep;
    M2C_FIELD(obj, M2C_UNK **, 0x20) = &objRunAltCallback; } while (0);
    sub_08020D3C();
}
