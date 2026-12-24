typedef struct { u16 xMin, xMax, yMin, yMax; } SpeedRange;
typedef struct {
    u8 pad0[5];
    u8 type;
    u8 pad6[0x1A];
    void *update;
    u8 pad24[4];
    u8 b0 : 1;
    u8 b1 : 6;
    u8 b7 : 1;
    u8 pad29[0x1B];
    s32 velX;
    s32 velY;
} SpeedObj;

extern SpeedRange gActorRangeTable[];
s32 randNext();
s32 randModulo(s32, s32);
s32 actorStartAnimByOrder();
void actorIdleStep();

static inline u32 RandRange(u32 a, u32 b) {
    if (a < b) {
        u32 d = b - a;
        return randModulo(randNext(), d) + a;
    } else if (b < a) {
        u32 d = a - b;
        return randModulo(randNext(), d) + b;
    } else
        return a;
}

static inline void SetAnim(SpeedObj *obj, void *fn) {
    if (actorStartAnimByOrder(obj, fn) == 0)
        obj->update = fn;
}

void sub_08013A0C(SpeedObj *obj) {
    u32 x, y;

    obj->b7 = 1;
    obj->b0 = 0;
    x = RandRange(gActorRangeTable[obj->type > 5].xMin, gActorRangeTable[obj->type > 5].xMin);
    y = RandRange(gActorRangeTable[obj->type > 5].yMin, gActorRangeTable[obj->type > 5].yMax);
    obj->velX = x;
    obj->velY = y;
    SetAnim(obj, actorIdleStep);
}
