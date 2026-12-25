#include "common.h"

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

struct HookEntry;
typedef void (*HookFn)(struct HookEntry *entry);
struct HookEntry { HookFn *table; };
struct HookInner { s32 pad[3]; u32 count; };
struct HookGroup { struct HookInner *inner; s32 pad4; struct HookEntry **list; s32 flag; s32 pad10; s32 extra; };
struct HookConfig { s32 pad[4]; s32 mode; };
extern struct HookConfig *gBankState;

/* Marks a hook group as running, then calls the first function in the
 * table each entry points to (the entry is passed as the argument). Mode 0
 * also covers the group's extra entries. */
void GaxMixerInit(struct HookGroup *group) {
    u32 i;

    group->flag = 1;
    for (i = 0; i < (gBankState->mode == 0 ? group->inner->count + group->extra : group->inner->count); i++) {
        (*group->list[i]->table)(group->list[i]);
    }
}
