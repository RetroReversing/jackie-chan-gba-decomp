s32 actorBeginLinkedAnim(void *, s32);
s32 objStartLinkedAnim(void *, s32);

typedef struct { u8 pad[0xC]; u8 flags; } Info;
typedef struct { u8 pad[0x18]; Info *info; u8 pad2[0x40]; u32 key; } Obj;

extern u16 *curActorPtr;
extern u32 gRelocBase;

s32 sub_08011B4C(Obj *obj, s32 arg1) {
    s32 result;
    Obj *other;
    do { result = 0; } while (0);
    { u32 p; u32 base; u16 **pp = &curActorPtr; u32 *bp = &gRelocBase; p = (u32)*pp; do { base = *bp; } while (0); if (p) { p = *(u16 *)p; if (p & 0x10000) p = 0; p += base; } other = (Obj *)p; }
    do { do { if (!(obj->info->flags & 0x40)) {
        if (obj->key < other->key)
            do { do { result = objStartLinkedAnim(obj, arg1); } while (0); } while (0);
        else
            do { do { result = actorBeginLinkedAnim(obj, arg1); } while (0); } while (0);
    } } while (0); } while (0);
    do { do { do { do { return result; } while (0); } while (0); } while (0); } while (0);
}
