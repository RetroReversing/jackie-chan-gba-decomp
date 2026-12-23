typedef struct {
    s32 w0, w1, w2;
    s32 x, y, z;
    s32 f18;
    s32 tx, ty, tz;
    s32 dx, dy, dz;
    s32 f34;
    s32 count;
    s32 timer;
    s32 state;
} Shake;
extern Shake D_030031A0;
extern s32 D_030031EC;
extern s32 D_030031F0;
extern s32 D_030031F4;
s32 randNext(void);

static inline s32 Clamp(s32 v, s32 lo, s32 hi) {
    if (v > hi) return hi;
    if (v < lo) return lo;
    return v;
}

void sub_0801B8B4(s32 arg0) {
    s32 a, b, c;

    if (D_030031EC != 0) {
        switch (D_030031A0.state) {
        case 4:
            D_030031A0.timer -= arg0;
            D_030031A0.x += D_030031A0.dx;
            D_030031A0.y += D_030031A0.dy;
            D_030031A0.z += D_030031A0.dz;
            if (D_030031A0.timer > 0) {
                break;
            }
        case 0:
            a = ((randNext() >> 16) * D_030031A0.w0) >> 16;
            b = ((randNext() >> 16) * D_030031A0.w1) >> 16;
            c = ((randNext() >> 16) * D_030031A0.w2) >> 16;
            D_030031A0.tx = a;
            D_030031A0.ty = b;
            D_030031A0.tz = c;
            D_030031A0.dx = (a - D_030031A0.x) >> 2;
            D_030031A0.dy = (b - D_030031A0.y) >> 2;
            D_030031A0.dz = (c - D_030031A0.z) >> 2;
            D_030031A0.timer = 4;
            if (--D_030031A0.count > 0 || D_030031A0.f34 == -1) {
                D_030031A0.state = 4;
            } else {
                D_030031A0.state = 2;
            }
            break;
        case 2:
            D_030031A0.dx = D_030031A0.x >> 3;
            D_030031A0.dy = D_030031A0.y >> 3;
            D_030031A0.dz = D_030031A0.z >> 3;
            D_030031A0.timer = 8;
        case 3:
            D_030031A0.x = D_030031A0.x - D_030031A0.dx - D_030031A0.dx - D_030031A0.dx;
            D_030031A0.timer -= arg0;
            if (D_030031A0.timer > 0) {
                D_030031A0.state = 3;
                break;
            }
        case 1:
        default:
            D_030031A0.x = 0;
            D_030031A0.y = 0;
            D_030031A0.z = 0;
            D_030031F0 = D_030031F4 = 0;
            D_030031EC = 0;
            break;
        }
        if (D_030031EC != 0) {
            D_030031F0 = Clamp(D_030031A0.x, -7, 7);
            D_030031F4 = Clamp(D_030031A0.y, -7, 7);
        }
    }
}
