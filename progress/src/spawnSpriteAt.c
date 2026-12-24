extern u32 gRelocBase; typedef struct { u8 pad[0x23]; u8 m23; } Spr; typedef struct { u8 pad0[0x18]; Spr *spr; u8 pad1[0x40]; u32 x; u32 y; u32 z; } Obj2;
extern u16 *objSpawnEntity(s32); extern void syncSpritePosition(void *); extern u8 stageFloorBase;
u16 *spawnSpriteAt(s32 id, u32 x, u32 y, u32 z) {
    u16 *h; u32 w, z2, zz, p, base;
    z2 = z; x <<= 16; x >>= 16; y <<= 16; y >>= 16; if ((u16)y & 0x10000) p = 0; if ((u16)z & 0x10000) z2 = 0; z2 <<= 16; zz = z2 >> 16;
    h = objSpawnEntity(id); base = (u32)&gRelocBase; p = (u32)h; base = *(u32 *)base; if ((u16)p & 0x10000) p = 0; 
    if (p) { p = *(u16 *)p; if ((u16)p & 0x10000) p = 0; p += base; }
    x <<= 8; ((Obj2 *)p)->x = x; y <<= 8; ((Obj2 *)p)->y = y; z2 = zz; if ((u16)z2 & 0x10000) z2 = 0; z2 <<= 8; ((Obj2 *)p)->z = z2;
    z = 0; syncSpritePosition((Obj2 *)p); ((Obj2 *)p)->spr->m23 = stageFloorBase;
    return h;
}
