#include "common.h"

typedef struct {
    u8 pad0[8];
    u8 m8;
    u8 m9;
    u8 padA;
    u8 mB;
    u8 mC;
} Snd;
typedef struct {
    u8 pad0[4];
    u8 m4;
    u8 pad5[0xF];
    s32 m14;
    Snd *m18;
    u8 pad1C[0xD];
    u8 b0 : 3;
    u8 b3 : 1;
    u8 b4 : 4;
    u8 pad2A[0xA];
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    u8 pad44[0x44];
    void *m88;
    void *m8C;
    void *m90;
    void *m94;
} Obj;
extern void objUpdateNotifyActorLinkedHandler();
extern void actorSetSoundFlag();
extern void actorSetFlag4B();
extern void objNoopHookF();
extern void objArmFallTimerAlt();
extern void actorStartAltSpawn();
extern void actorClearLink();
Snd *poolAllocRecord(u8, void *);
extern u8 gRecordPool[];

/**
 * Initialises an actor's per-frame callbacks and attaches its sound. The sound id comes from the
 * actor's type (0x43 and 0x3F have their own ids); the new sound takes the actor's channel number and
 * starts with its volume and flags reset.
 */
void actorInitSound(Obj *obj)
{
    s32 soundId;
    Snd *sound;

    obj->m34 = objUpdateNotifyActorLinkedHandler;
    obj->m38 = actorSetSoundFlag;
    obj->m3C = actorSetFlag4B;
    obj->m40 = objNoopHookF;
    obj->m88 = objArmFallTimerAlt;
    obj->m8C = 0;
    obj->m90 = actorStartAltSpawn;
    obj->m94 = actorClearLink;
    switch (obj->m14) {
    case 0x43:
        soundId = 0x2B;
        obj->b3 = 0;
        break;
    case 0x3F:
        soundId = 0x79;
        obj->b3 = 0;
        break;
    default:
        soundId = 0;
        obj->b3 = 0;
        break;
    }
    sound = poolAllocRecord(soundId, gRecordPool);
    obj->m18 = sound;
    sound->m8 = obj->m4;
    sound->m9 = 0;
    sound->mB = 0;
    sound->mC &= 0xF7;
}
