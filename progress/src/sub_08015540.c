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

extern u8 D_03003E74;
extern u8 D_03004B20[];
PoolRecord *poolAllocRecord(u16 kind, void *pool);
void objNotifyActorLinkedThunk(void);
void sub_08015A48(void);
void sub_08015A54(void);
void sub_08015A60(void);
void objArmFallTimer(void);
void sub_08011A68(void);
void func_0801581C(void);

void sub_08015540(Actor *actor)
{
    Actor *o = actor;
    s32 kind;
    PoolRecord *rec;

    actor->onHit = objNotifyActorLinkedThunk;
    actor->onTouch = sub_08015A48;
    actor->onStomp = sub_08015A54;
    actor->onKick = sub_08015A60;
    actor->handler88 = objArmFallTimer;
    actor->field8C = 0;
    actor->handler90 = func_0801581C;
    actor->handler94 = sub_08011A68;
    if (actor->type == 3) {
        D_03003E74++;
        actor->airborne = 0;
    }
    switch (actor->state) {
    case 0x1c:
        kind = 0xa;
        o->shadow = 1;
        break;
    case 0x40:
        kind = 0xb;
        o->shadow = 0;
        break;
    case 0x41:
        kind = 0xc;
        o->shadow = 0;
        break;
    case 0x42:
        kind = 0xd;
        o->shadow = 0;
        break;
    case 0x39:
        kind = 0x15;
        o->shadow = 1;
        break;
    case 0x3a:
        kind = 0x16;
        o->shadow = 1;
        break;
    case 0x3b:
        kind = 0x17;
        o->shadow = 1;
        break;
    case 0x2f:
        kind = 0x10;
        o->shadow = 1;
        break;
    case 0x1d:
        kind = 0x19;
        o->shadow = 1;
        break;
    case 0x1e:
        kind = 0x1a;
        o->shadow = 1;
        break;
    case 0x1f:
        kind = 0x1b;
        o->shadow = 1;
        break;
    case 0x30:
        kind = 0x1e;
        o->shadow = 1;
        break;
    case 0x50:
        kind = 0x2d;
        o->shadow = 1;
        break;
    case 0x35:
        kind = 0x36;
        o->shadow = 0;
        break;
    case 0x36:
        kind = 0x3e;
        o->shadow = 0;
        break;
    case 0x45:
        kind = 0x3f;
        o->shadow = 0;
        break;
    case 0x22:
        kind = 0x4f;
        o->shadow = 0;
        break;
    case 0x23:
        kind = 0x50;
        o->shadow = 1;
        break;
    case 0x34:
        kind = 0x56;
        o->shadow = 1;
        break;
    case 0x3c:
        kind = 0x5e;
        o->shadow = 1;
        break;
    case 0x24:
        kind = 0x65;
        o->shadow = 1;
        break;
    case 0x3d:
        kind = 0x7a;
        o->shadow = 1;
        break;
    case 0x3e:
        kind = 0x7b;
        o->shadow = 1;
        break;
    case 0x25:
        kind = 0x80;
        o->shadow = 1;
        break;
    case 0x26:
        kind = 0x81;
        o->shadow = 1;
        break;
    case 0x27:
        kind = 0x82;
        o->shadow = 1;
        break;
    case 0x28:
        kind = 0x83;
        o->shadow = 1;
        break;
    case 0x4d:
        kind = 0x84;
        o->shadow = 0;
        break;
    case 0x4e:
        kind = 0x87;
        o->shadow = 1;
        break;
    case 0x4a:
        kind = 0x8c;
        o->shadow = 1;
        break;
    default:
        kind = 0;
        o->shadow = 0;
        break;
    }
    rec = poolAllocRecord(kind, D_03004B20);
    actor->record = rec;
    rec->b8 = 0;
    rec->b9 = 0;
    rec->bB = 0;
    rec->flagsC &= ~8;
}
