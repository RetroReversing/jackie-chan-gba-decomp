typedef struct {
    u8 pad0[8];
    u8 id;
    u8 frame;
    u8 padA;
    u8 timer;
    u8 flags;
} Anim;
typedef struct Obj {
    u8 pad0[5];
    u8 type;
    u8 pad6[0x12];
    Anim *anim;
    u8 pad1C[4];
    void (*fn20)(struct Obj *);
    void (*fn24)(struct Obj *);
    u8 pad28[3];
    u8 unk2B;
} Obj;
typedef struct {
    u8 base;
    u8 pad1[3];
    u8 dirs[6];
    u8 flags;
    u8 padB;
} Info;
extern Info D_030053C0[];
#define INFO D_030053C0

s32 randNext();
s32 randModulo(s32, s32);
extern void sub_08009A10(Obj *);
extern void sub_08014B74(Obj *);

static inline void setAnim(Obj *obj, int id)
{
    Anim *anim = obj->anim;
    if (anim->id != id) {
        anim->id = id;
        anim->frame = 0;
        anim->timer = 0;
        anim->flags &= 0xF7;
    }
}

void sub_08013B6C(Obj *obj)
{
    u8 flags = INFO[obj->type].flags;
    s32 r;
    s32 roll;

    obj->unk2B = INFO[obj->type].dirs[*(u8 *)0x03003C88];
    roll = randModulo(randNext(), 0x96);
    r = roll;
    if (roll < 0x28) {
        setAnim(obj, INFO[obj->type].base + 2);
        obj->fn24 = sub_08014B74;
        obj->fn20 = sub_08009A10;
        obj->fn20(obj);
    } else if (roll < 0x5A) {
        setAnim(obj, INFO[obj->type].base + 1);
        obj->fn24 = sub_08014B74;
        obj->fn20 = sub_08009A10;
        obj->fn20(obj);
    } else if (r < 0x96 && (flags & 1)) {
        setAnim(obj, INFO[obj->type].base + 0xE);
        obj->fn24 = sub_08014B74;
        obj->fn20 = sub_08009A10;
        obj->fn20(obj);
    }
}
