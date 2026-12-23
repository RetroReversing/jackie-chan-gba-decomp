struct Sub { u8 pad[0xC]; u8 flags; };
struct Obj {
    u8 flags;
    u8 pad1[0x17];
    struct Sub *sprite;
    u8 pad2[4];
    s32 unk20;
    u8 pad3[0xFE];
    u16 timer;
};
extern u8 D_03003C80;
extern void sceneSelectTable(void);
extern void sub_08018F64(s8 kind, s32 cb);

void sub_08019B68(struct Obj *obj) {

    if (obj->timer != 0) {
        if (obj->timer & 2) {
            obj->sprite->flags |= 0x40;
        } else {
            obj->sprite->flags &= 0xBF;
        }
    } else {
        { s32 one = 1; D_03003C80 = one; }
        obj->flags |= 4;
 obj->unk20 = 0;
 obj->flags |= 8;
        sub_08018F64(7, (s32)sceneSelectTable);
    }
}
