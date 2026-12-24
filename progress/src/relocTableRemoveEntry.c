typedef struct { s32 m0; s32 key; } Entry;
typedef struct { u8 pad[0x10]; s32 key; } Actor;
extern u8 D_03005128;
extern Entry D_03005130[];
extern s32 gLevelHandle;
extern void sub_080095F0(Actor *);
extern void sub_0800A4AC(Actor *, s32);
void relocTableRemoveEntry(Actor *arg0) {
    s32 key = arg0->key;
    u8 i;
    for (i = 0; i < D_03005128; i++) {
        if (D_03005130[i].key == key) break;
    }
    for (; i < D_03005128; i++) {
        D_03005130[i] = D_03005130[i + 1];
    }
    D_03005128--;
    sub_080095F0(arg0);
    sub_0800A4AC(arg0, gLevelHandle);
}
