typedef struct { u8 pad0[0x34]; s32 m34; s32 m38; s32 m3C; s32 m40; } Rec;
extern Rec D_030031A0;
extern s32 D_030031F0, D_030031F4, D_030031EC;
void sub_0801BA74(s32 a) { D_030031A0.m40 = 0; D_030031A0.m34 = D_030031A0.m38 = a; D_030031F0 = D_030031F4 = 0; D_030031EC = -1; }
