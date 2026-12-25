#include "common.h"

typedef struct { u8 pad0[8]; u8 anim; u8 frame; u8 padA; u8 timer; u8 flags; u8 padD[3]; u8 m10; } Anim;
typedef struct Obj { u8 pad0[5]; u8 m5; u8 pad6[0x12]; Anim *sprite; u8 pad1C[4]; void (*func)(struct Obj *);
 u8 pad24[4]; u8 b28_lo:3; u8 b28_3:1; u8 b28_hi:4; u8 pad29[0x33]; u32 m5C; u8 pad60[0x24]; u16 *child; } Obj;
extern u32 gRelocBase;
extern u16 *gCurActorRef;
extern u8 gObjAnimTable[][12];
extern void pursuitUpdateState(Obj *);

static inline void SetAnim(Obj *obj, s32 n)
{
    Anim *anim = obj->sprite;
    if (anim->anim != n) {
        anim->anim = n;
        anim->frame = 0;
        anim->timer = 0;
        anim->flags &= 0xF7;
    }
}

static inline void SetBits(Anim *a, u32 set, u32 x) { a->m10 = (a->m10 | set) ^ x;}

/*
 * Starts a pursuit. Resolves the target and child links from the data base,
 * sets their animations, sets the facing bit from the relative x position of
 * the target, and switches obj->func to the per-frame step (pursuitUpdateState).
 */
void objStartPursuit(Obj *obj) {
    Obj *self = obj;
    u32 targetObj, childObj, dataBase;
    u16 **childSlot;
    u8 *cursor;
do { do {
do {
    cursor = (u8 *)&gCurActorRef;
    dataBase = gRelocBase;} while (0);} while (0);} while (0);
    targetObj = *(u32 *)cursor;
    if (targetObj) {
        targetObj = *(u16 *)targetObj;
        if (targetObj & 0x10000)
            targetObj = 0;
        targetObj += dataBase;}
do {
do { do {
do { do { do { do { do {
do { do { do {
do { do { do { do { do {
    childSlot = &obj->child;} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);
    childObj = (u32)*childSlot;
    if (childObj) {
        childObj = *(u16 *)childObj;
        if (childObj & 0x10000)
            childObj = 0;
        childObj += dataBase;}
do {
do { do { do { do {
    { s32 animId; cursor = (u8 *)gObjAnimTable; animId = cursor[obj->m5 * 12]; do { do { do { do { do { do { do { do { do { do { do { do { do { do { do { animId += 4; SetAnim(obj, animId);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);} while (0);}} while (0);} while (0);} while (0);} while (0);} while (0);
    if (*childSlot)
        SetAnim((Obj *)childObj, 1);
    SetBits(obj->sprite, 8, 0);
    if (self->child)
        SetBits(((Obj *)childObj)->sprite, 8, 0);
do {
do {
do {
    if (self->m5C < ((Obj *)targetObj)->m5C)
        self->b28_3 = 1;
    else if (self->m5C > ((Obj *)targetObj)->m5C)
        self->b28_3 = 0; do { do { do {
    obj->func = pursuitUpdateState;} while (0); } while (0);} while (0);} while (0);} while (0);} while (0);}
