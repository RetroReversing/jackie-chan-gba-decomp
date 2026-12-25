#include "common.h"

struct Obj {
    u8 flags0;
    u8 kind;
    u8 pad2[2];
    u8 flags4;
    u8 pad5[0x1B];
    s32 unk20;
    u8 pad24[4];
    u8 flags28;
    u8 pad29[2];
    u8 unk2B;
    u8 pad2C[0x54];
    u16 *handle80;
    u8 pad84[0x5C];
    s32 unkE0;
    u8 padE4[0x14];
    s32 unkF8;
};
struct Hit {
    u8 pad0;
    u8 kind;
    u8 pad2[0x12];
    s32 unk14;
    u8 pad18[0x3C];
    s32 unk54;
};

void resolveHitEffect(struct Obj *, struct Obj *, struct Hit *, u8, s32);
extern s32 gRelocBase;
extern s32 D_03000C50;

/*
 * Resolves a hit from `hit` on `obj`. If obj is invulnerable the hit is
 * dropped and the flag is set. Otherwise it finds the attacker linked to obj,
 * and when the hit is not from kind 3 or 4 it applies damage through
 * resolveHitEffect and records the target's counter in hit->unk54 so the same
 * hit is not applied twice.
 */
void objHandleHit(struct Obj *obj, struct Hit *hit) {
    struct Obj *other;
    struct Obj *target;
    s32 dataBase;
    u16 *handle;
    s32 amount;
    u8 power;

    { u16 **handleSlot = &obj->handle80; s32 *dataBasePtr = &gRelocBase; other = (struct Obj *)*handleSlot; do { dataBase = *dataBasePtr; } while (0); }
    if (other != 0) {
        other = (struct Obj *)(u32)*(u16 *)other;
        if ((u32)other & 0x10000) other = 0;
        other = (struct Obj *)((u32)other + (u32)dataBase);
    }
    if (obj->flags4 & 1) {
        do { do { do { do { obj->flags0 |= 4; } while (0); } while (0); } while (0); } while (0);
        obj->unk20 = 0;
        return;
    }
    if (hit->kind != 3) {
        power = other->unk2B;
        if (other->kind == 3) {
            target = other;
            amount = other->unkE0;
            if (amount == 0) {
                do { amount = 0x14; } while (0);
                power = obj->unk2B;
            }
        } else {
            do { do { amount = 0; } while (0); } while (0);
            target = 0;
        }
        other->flags28 |= 4;
        D_03000C50 = -1;
        if (power != 0 && hit->kind != 4 && hit->unk14 != 0x55 && target->unkF8 != hit->unk54) {
            resolveHitEffect(other, obj, hit, power, amount);
            hit->unk54 = target->unkF8;
        }
    }
}
