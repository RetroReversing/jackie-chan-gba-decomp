#include "common.h"

typedef enum { PICKUP_29 = 0x29, PICKUP_2A, PICKUP_2B, PICKUP_4F = 0x4F } PickupKind;
typedef struct {
    u8 pad00[0x14];
    PickupKind kind;           /* 0x14 */
    void *record;       /* 0x18 */
    u8 pad1C[4];
    void *step;         /* 0x20 */
    u8 pad24[4];
    u8 active : 1;      /* 0x28 */
    u8 b28_1 : 7;
    u8 b29_0 : 3;       /* 0x29 */
    u8 solid : 1;
    u8 b29_4 : 4;
    u8 pad2A[0xA];
    void *hooks[4];     /* 0x34 */
    s32 value;          /* 0x44 */
} Obj;
void *poolAllocRecord(s32, s32);
void objCheckPickupContact();
void pickupNoopHandler();
void noopTableHandler();
void noopSlotCallback();
void actorStopOnFlag58();

/**
 * Init handler of the pickups (EXTRALIFE_ENTITY, MANCHTEA_ENTITY and MYSTP_ENTITY). It installs the contact
 * hooks, sets what the pickup is worth, and allocates the sprite record for its kind.
 */
void pickupEntityInit(Obj *obj) {
    Obj *self = obj;
    s16 id;

    obj->hooks[0] = objCheckPickupContact;
    obj->hooks[1] = pickupNoopHandler;
    obj->hooks[2] = noopTableHandler;
    obj->hooks[3] = noopSlotCallback;
    switch (obj->kind) {
    case PICKUP_29:
        id = 0x28;
        obj->value = 0;
        break;
    case PICKUP_2A:
        id = 0x46;
        obj->value = 10;
        break;
    case PICKUP_2B:
        id = 0x4D;
        obj->value = 30;
        break;
    case PICKUP_4F:
        id = 9;
        break;
    default:
        id = 0;
        break;
    }
    obj->record = poolAllocRecord(id, 0x03004B20);
    self->solid = 0;
    self->active = 1;
    obj->step = actorStopOnFlag58;
}
