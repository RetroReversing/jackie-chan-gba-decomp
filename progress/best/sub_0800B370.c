/* machine draft (m2c) for agbcc -mthumb-interwork -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct { u8 pad0[0xC]; u8 flags; } AnimB370;
typedef struct { u8 m0; u8 kind; u8 pad2[0x16]; AnimB370 *anim; } NodeB370;
typedef struct {
    u8 pad0[0x18];
    AnimB370 *anim;
    u8 pad1C[4];
    void *update;
    u8 pad24[0x34];
    s32 m58;
    u8 pad5C[0xC];
    s32 m68;
    s32 m6C;
    s32 m70;
    u8 pad74[0x10];
    u16 *link;
    u8 pad88[0x5C];
    u16 mE4;
} ActorB370;

extern M2C_UNK objClearSubState(void *);
extern M2C_UNK actorStartPartnerLink(void *, s32);
extern M2C_UNK initTaskChain;
extern M2C_UNK scriptCursorReset;
extern M2C_UNK actorInitScriptCursorAlt;
extern M2C_UNK scriptCursorResetAlt;
extern M2C_UNK initTaskChainAlt;
extern M2C_UNK actorStartScript;
extern M2C_UNK actorStartScriptAlt;
extern M2C_UNK actorStartScriptB;
extern M2C_UNK actorInitScriptCursor;
extern M2C_UNK actorInitScriptCursorB;
extern M2C_UNK scriptCursorInit;
extern M2C_UNK objEnterTimedState;
extern s32 gRelocBase;
extern u16 gKeysPressed;
extern u16 gKeysHeld;

static inline NodeB370 *RelocB370(u16 *handle)
{
    s32 base = gRelocBase;
    u32 v = (u32)handle;
    if (v) {
        v = *(u16 *)v;
        v += base;
    }
    return (NodeB370 *)v;
}

static inline NodeB370 *LinkB370(ActorB370 *actor)
{
    if (actor->link != 0)
        return RelocB370(actor->link);
    return 0;
}

static inline s32 NzB370(u16 v)
{
    return v != 0;
}
static inline void SetStateB370(ActorB370 *actor, void *state)
{
    NodeB370 *node = LinkB370(actor);
    if (node != 0 && node->kind == 4) {
        node->anim->flags |= 0x10;
        objClearSubState(node);
    }
    actor->update = state;
}

s32 sub_0800B370(ActorB370 *actor_in, s32 arg1, s32 arg2)
{
    s32 opk0_;
  ActorB370 * actor;
    ActorB370 *actor_2 = actor_in;
    s32 result;
    NodeB370 *node;
  actor = actor_in;

    { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); node = LinkB370(__fence_actor); }
    result = 0;
    if (node == 0) {
        if ((opk0_ = 1, opk0_ &= gKeysPressed) && (gKeysPressed & 2) && (actor_2->mE4 & 0x20)) {
            result--;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &actorInitScriptCursorB); }
        } else if (arg2 == 0 && (gKeysHeld & 0x42) == 0x42 && (actor->mE4 & 2)) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &actorInitScriptCursor); }
        } else if (arg2 == 0 && (gKeysHeld & 0x40) && (gKeysHeld & 1) && (actor->mE4 & 4)) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &scriptCursorResetAlt); }
        } else if (!(arg2 == 0 && (gKeysHeld & 0x182) == 0x182)) {
                   if (arg2 == 0 && NzB370(((actor->anim->flags & 1 ? 0x20 : 0x10) & gKeysHeld)) && (gKeysPressed & 1)) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->update = &actorInitScriptCursorAlt; }
        } else if (arg2 == 0 && NzB370((actor->anim->flags & 1 ? gKeysHeld & 0x20 : gKeysHeld & 0x10)) && (gKeysPressed & 2)) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->update = &actorStartScriptAlt; }
        } else if (arg2 == 0 && (gKeysHeld & 0x142) == 0x142
                   && (actor->m58 & (actor->anim->flags & 1 ? 4 : 2)) && (actor->mE4 & 0x40)) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &objEnterTimedState); }
        } else if (NzB370((actor->anim->flags & 1 ? gKeysHeld & 0x10 : gKeysHeld & 0x20)) && (gKeysHeld & 2)) {
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->update = &actorStartScript; }
        } else if (NzB370((actor->anim->flags & 1 ? gKeysHeld & 0x10 : gKeysHeld & 0x20)) && (gKeysHeld & 1)) {
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->update = &scriptCursorReset; }
        } else if (gKeysPressed & 2) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &initTaskChainAlt); }
        } else if (gKeysPressed & 1) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &initTaskChain); }
        }
               } else {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); SetStateB370(__fence_actor, &actorStartScriptB); }
        }
    } else {
        if (gKeysPressed & 1) {
            if (node->kind == 4) {
                result = -1;
                { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->update = &scriptCursorInit; }
            } else {
                result = -1;
                { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); actorStartPartnerLink(__fence_actor, 0); }
                { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->m68 = 0; }
                { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->m6C = 0; }
                { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); __fence_actor->m70 = 0; }
            }
        } else if (gKeysPressed & 2) {
            result = -1;
            { ActorB370 *__fence_actor; do { __fence_actor = actor; } while (0); actorStartPartnerLink(__fence_actor, 0); }
        }
    }
    return result;
}
