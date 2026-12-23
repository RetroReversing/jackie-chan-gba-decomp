void sub_0800A5C8(s32, s32);

typedef struct {
    u8 pad[0x1E10];
    s32 items[0x100];
    u8 count;
} Rec;

void sub_0800A590(Rec *arg0, s32 arg1) {
    u8 i;

    for (i = 0; i < arg0->count; i++) {
        sub_0800A5C8(arg0->items[i], arg1);
    }
}
