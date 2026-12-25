#include "common.h"

typedef struct { u8 pad[0xC]; u8 flags; } M18;
typedef struct { u8 pad[0x18]; M18 *m18; } Rec;
typedef struct { u16 *handle; u8 pad[4]; u16 value; } Obj;
extern u32 gRelocBase;
/**
 * Sets flag 0x40 on the sprite of the actor that self->handle points to, then writes the high byte of
 * self->value into BLDALPHA (0x04000052) in both bytes. Reached through a callback pointer.
 */
void actorApplyBlendAlpha(Obj *self) { u32 addr; u32 base; u32 raw; base = (u32)&gRelocBase; addr = (u32)self->handle; base = *(u32 *)base; if (addr) { raw = *(u16 *)addr; if (raw & 0x10000) base = 0; addr = raw + base; } base = addr;  addr = *(volatile u32 *)(base + 0x18);  base = 0x40; base |= ((M18 *)addr)->flags; ((M18 *)addr)->flags = base; addr = 0x04000052; *(u16 *)addr = ((self->value >> 8) << 8) | (self->value >> 8); self += base; }
