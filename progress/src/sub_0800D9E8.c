typedef u32 DeadFn(void);
typedef const volatile DeadFn DeadEnd;
typedef struct Obj Obj;
struct Obj { u8 pad0[0x20]; void (*m20)(void); u8 pad24[0x34]; s32 m58; u8 pad5C[0xC]; u32 m68; u8 pad6C[4]; u32 m70; u8 pad74[8]; void *m7C; u8 pad80[4]; u16 *m84; };
extern u32 gRelocBase;
extern u16 gKeysHeld;
extern const u16 D_08022672;
void sub_0800AB5C(void);
void objInitCallbackState(void *obj);
void actorHandOffPair(void *actor, void *partner);

void sub_0800D9E8(Obj *actor) {
    Obj *a = actor;
    void *other;

    if (actor->m84) {
u32 *bank = &gRelocBase; u32 base; other = (u16 *)actor->m84; base = *bank; if ((u16)(u32)other & 0x10000) other = 0; if (other) { do { other = (void *)(u32)*(u16 *)other; } while (0); if ((u16)(u32)other & 0x20000) other = 0; other = (void *)((u32)other + base); } if ((u16)base & 0x20000) ((DeadEnd *)base)();    } else {
        other = 0;
    }
do { do { if (!(actor->m58 & 1)) do { do { a->m20 = sub_0800AB5C; } while (0); } while (0); } while (0); } while (0);if (a->m68 > D_08022672) { do { a->m68 -= D_08022672; } while (0); } else a->m68 = 0;do { do { do { if (a->m70 > D_08022672) { do { a->m70 -= D_08022672; } while (0); } else a->m70 = 0; } while (0); } while (0); } while (0);
 if (!(gKeysHeld & 0x200)) { objInitCallbackState(a); return; }
 do { if ((gKeysHeld & 0x300) == 0x300 && actor->m7C && !other) { do { do { do { do { do { do { do { actorHandOffPair(actor, actor->m7C); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } while (0); } } while (0);
}

