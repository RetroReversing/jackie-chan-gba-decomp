#include "common.h"

struct Anim { u8 pad0[0x10]; u8 m10; u8 pad11[0x12]; u8 m23; };
struct Obj {
    u8 pad0[0x10];
    u16 *m10;
    u8 pad14[4];
    struct Anim *m18;
    u8 pad1C[4];
    void (*m20)(void);
    void (*m24)(void);
    u8 a0:1; u8 a1:1; u8 a2:5; u8 a7:1;
    u8 c0:3; s8 c3:1; u8 c4:4;
    u8 pad2A[0x56];
    u16 *m80;
    u16 *m84;
    u8 pad88[0x50];
    u8 d0:1; u8 d1:1; u8 d2:6;
};
extern void actorStartPairedAnim(void);
/**
 * Hands a paired actor's sprite animation, link and update handler over to its partner when the
 * partner's flag is set. Called when an actor is handed over, it copies the animation state and linked
 * entries, then installs actorStartPairedAnim as the actor's next update.
 */
void actorHandOffPair(struct Obj *actor, struct Obj *partner) {
    if (partner->c3 < 0) {
        partner->m24 = partner->m20;
        partner->m18->m23 = actor->m18->m23;
        actor->d1 = 0;
        partner->m18->m10 &= 0xF7;
        actor->m84 = partner->m10;
        partner->a7 = 0;
        partner->m80 = actor->m10;
        partner->a0 = 0;
        partner->a1 = 0;
        actor->m20 = actorStartPairedAnim;
    }
}
