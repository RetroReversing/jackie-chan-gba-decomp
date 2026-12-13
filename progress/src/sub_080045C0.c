typedef struct { u8 pad[0x14]; s32 id; } Obj;
Obj *sub_080045C0(s32 id) {
    s32 i;

    for (i = 0; i < *(u16 *)0x03004BB0; i++) {
        Obj *obj = ((Obj **)0x03004BC0)[i];
        if (id == obj->id) {
            return obj;
        }
    }
    return NULL;
}
