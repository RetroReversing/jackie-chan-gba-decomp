typedef struct {
    u8 pad00[2];
    u8 volume;
    u8 pad03[3];
    u16 flags;
    u8 pad08[8];
    u16 pos;
} Fade;

typedef struct Obj {
    u8 pad00[0x20];
    void (*callback)(struct Obj *);
    u8 pad24[8];
    u8 kind;
    u8 pad2D[0x2F];
    s32 x;
    s32 y;
    s32 z;
    u8 pad68[0x1C];
    u32 handle;
    u8 pad88[0x50];
    u8 flags;
    u8 state;
    u8 padDA[0xC];
    u16 timer;
    u8 padE8[0x14];
    u32 unkFC;
    s32 homeX;
    s32 homeY;
    s32 homeZ;
} Obj;

extern s32 D_03000C20;
extern s32 D_03003E6C;
extern s32 D_03003E14;
extern Fade D_03004AE0;
extern const u16 D_0802267A;
extern const u16 D_0802267C;
void objSetAnimTier(s32);
s32 timedChoiceScreen(void);
void sub_0801CBDA(Fade *);
void sub_0800C638(Obj *);
void actorBeginEase(Obj *);
void setEaseTarget(u8);
void setEntryStepLevel(u8);
void updateObjZone(Obj *);
void objEnterSettleWait(Obj *);

static __inline__ u16 z(void) { return 0; }
void sub_0800C390(Obj *obj)
{
    Obj *self = obj;
    s32 done = 0;

    if (--D_03000C20 == 0) {
        obj->unkFC = 0;
        objSetAnimTier(0);
        if (obj->state == 0) {
            done = timedChoiceScreen();
            if (done != 0) {
                D_03003E6C = -1;
                D_03003E14 = 0;
            } else {
                D_03004AE0.pos = z(); D_03004AE0.volume = D_0802267A; D_03000C20 = D_0802267A; D_03004AE0.flags |= 3; sub_0801CBDA(&D_03004AE0);
                obj->callback = sub_0800C638;
            }
        } else {
            done = -1;
        }
        if (done != 0) {
            actorBeginEase(self);
            setEaseTarget(self->kind);
            setEntryStepLevel(self->state);
            self->x = self->homeX;
            self->y = self->homeY;
            self->z = self->homeZ;
            updateObjZone(self);
            self->handle = 0;
            self->flags |= 1;
            self->timer = D_0802267C;
            objEnterSettleWait(obj);
        }
    }
}
