typedef struct { u8 pad0[0x14]; u32 m14; s32 m18; u8 pad1C[4]; s32 m20; } Obj;
s32 poolAllocRecord(s32, s32);
void sub_08014C54(Obj *arg0) {
    s32 var_r0;
    switch (arg0->m14) {
    case 0x48:
        var_r0 = 0x7E;
        break;
    case 0x44:
        var_r0 = 0x3D;
        break;
    case 0x4C:
    default:
        var_r0 = 9;
        break;
    }
    arg0->m18 = poolAllocRecord(var_r0, 0x03004B20);
    arg0->m20 = 0;
}
