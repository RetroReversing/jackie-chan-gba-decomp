typedef struct {
    u8 pad0[9];
    u8 depth;
    u8 speed;
} Vib;
typedef struct {
    u8 pad0[0x23];
    u8 delay;
    u8 pad24[0xA];
    s16 offset;
    u8 pad30[0xA];
    u16 phase;
    Vib *vib;
} Voice;
extern s8 D_083C4478[];

void sub_080203D8(Voice *voice) {
    s32 value;

    value = voice->vib->depth;
    if (value != 0) {
        if (voice->delay == 0) {
            voice->phase = (*(volatile u8 *)&voice->vib->speed + *(volatile u16 *)&voice->phase) & 0x3F;
        } else {
            voice->delay--;
        }
        value = (D_083C4478[*(volatile u16 *)&voice->phase] * voice->vib->depth) >> 8;
    }
    voice->offset = value;
}
