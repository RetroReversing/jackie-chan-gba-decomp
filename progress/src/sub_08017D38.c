struct obj {
    u8 pad0[0x14];
    s32 kind;
    s32 value;
    u8 pad1C[4];
    void (*func)(void);
};

extern u8 D_03004B20[];
s32 poolAllocRecord(s32, void *);
void sub_08017D20(void);

void sub_08017D38(struct obj *obj) {
    s32 v;

    switch (obj->kind) {
    case 0x17:
    default:
        v = 0x30;
        break;
    case 0x18:
        v = 0x68;
        break;
    }
    obj->value = poolAllocRecord(v, D_03004B20);
    obj->func = sub_08017D20;
}
