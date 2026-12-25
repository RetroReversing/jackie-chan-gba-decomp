#include "common.h"

typedef struct {
    u8 pad00[8];
    u8 b8, b9, bA, bB;
    u8 flagsC;
} PoolRecord;

typedef struct {
    u8 b0_lo : 4;
    u8 airborne : 1;
    u8 b0_hi : 3;
    u8 pad01[3];
    u8 type;
    u8 pad05[0xF];
    s32 state;
    PoolRecord *record;
    u8 pad1C[0xD];
    u8 b29_lo : 3;
    u8 shadow : 1;
    u8 b29_hi : 4;
    u8 pad2A[0xA];
    void *onHit;
    void *onTouch;
    void *onStomp;
    void *onKick;
    u8 pad44[0x44];
    void *handler88;
    s32 field8C;
    void *handler90;
    void *handler94;
} Actor;

extern u8 gType3ActorCount;
extern u8 gRecordPool[];
PoolRecord *poolAllocRecord(u16 kind, void *pool);
void objNotifyActorLinkedThunk(void);
void sub_08015A48(void);
void sub_08015A54(void);
void sub_08015A60(void);
void objArmFallTimer(void);
void actorClearLink(void);
void objEnterActorState(void);

/**
 * Sets up a freshly spawned actor: installs its handler table, sets the shadow flag from its
 * state, and attaches a pool record whose kind is looked up from that state.
 */
void actorSetupRecord(Actor *actor)
{
    Actor *o = actor;
    s32 poolKind;
    PoolRecord *poolRec;

    actor->onHit = objNotifyActorLinkedThunk;
    actor->onTouch = sub_08015A48;
    actor->onStomp = sub_08015A54;
    actor->onKick = sub_08015A60;
    actor->handler88 = objArmFallTimer;
    actor->field8C = 0;
    actor->handler90 = objEnterActorState;
    actor->handler94 = actorClearLink;
    if (actor->type == 3) {
        gType3ActorCount++;
        actor->airborne = 0;
    }
    switch (actor->state) {
    case 0x1c:
        poolKind = 0xa;
        o->shadow = 1;
        break;
    case 0x40:
        poolKind = 0xb;
        o->shadow = 0;
        break;
    case 0x41:
        poolKind = 0xc;
        o->shadow = 0;
        break;
    case 0x42:
        poolKind = 0xd;
        o->shadow = 0;
        break;
    case 0x39:
        poolKind = 0x15;
        o->shadow = 1;
        break;
    case 0x3a:
        poolKind = 0x16;
        o->shadow = 1;
        break;
    case 0x3b:
        poolKind = 0x17;
        o->shadow = 1;
        break;
    case 0x2f:
        poolKind = 0x10;
        o->shadow = 1;
        break;
    case 0x1d:
        poolKind = 0x19;
        o->shadow = 1;
        break;
    case 0x1e:
        poolKind = 0x1a;
        o->shadow = 1;
        break;
    case 0x1f:
        poolKind = 0x1b;
        o->shadow = 1;
        break;
    case 0x30:
        poolKind = 0x1e;
        o->shadow = 1;
        break;
    case 0x50:
        poolKind = 0x2d;
        o->shadow = 1;
        break;
    case 0x35:
        poolKind = 0x36;
        o->shadow = 0;
        break;
    case 0x36:
        poolKind = 0x3e;
        o->shadow = 0;
        break;
    case 0x45:
        poolKind = 0x3f;
        o->shadow = 0;
        break;
    case 0x22:
        poolKind = 0x4f;
        o->shadow = 0;
        break;
    case 0x23:
        poolKind = 0x50;
        o->shadow = 1;
        break;
    case 0x34:
        poolKind = 0x56;
        o->shadow = 1;
        break;
    case 0x3c:
        poolKind = 0x5e;
        o->shadow = 1;
        break;
    case 0x24:
        poolKind = 0x65;
        o->shadow = 1;
        break;
    case 0x3d:
        poolKind = 0x7a;
        o->shadow = 1;
        break;
    case 0x3e:
        poolKind = 0x7b;
        o->shadow = 1;
        break;
    case 0x25:
        poolKind = 0x80;
        o->shadow = 1;
        break;
    case 0x26:
        poolKind = 0x81;
        o->shadow = 1;
        break;
    case 0x27:
        poolKind = 0x82;
        o->shadow = 1;
        break;
    case 0x28:
        poolKind = 0x83;
        o->shadow = 1;
        break;
    case 0x4d:
        poolKind = 0x84;
        o->shadow = 0;
        break;
    case 0x4e:
        poolKind = 0x87;
        o->shadow = 1;
        break;
    case 0x4a:
        poolKind = 0x8c;
        o->shadow = 1;
        break;
    default:
        poolKind = 0;
        o->shadow = 0;
        break;
    }
    poolRec = poolAllocRecord(poolKind, gRecordPool);
    actor->record = poolRec;
    poolRec->b8 = 0;
    poolRec->b9 = 0;
    poolRec->bB = 0;
    poolRec->flagsC &= ~8;
}
