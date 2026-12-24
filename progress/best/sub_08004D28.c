typedef struct { u16 x, y, w, h; } Rect;
s32 uDivide(s32, s32);

void sub_08004D28(Rect *a, Rect *b, u16 *px, u16 *py) {
    u16 temp;
    u16 xs[4];
    u16 ys[4];
    u8 n;
    u8 i;
    s32 sx;
    s32 sy;
    u16 x;
    

    n = 0;
    x = a->x;
    if (x >= b->x && x <= b->x + b->w) {
        if (a->y <= b->y) {
            xs[n] = x;
            temp = b->y;
            temp = *(volatile __typeof__(temp) *)&b->y;
            ys[n] = temp;
            n++;
        }
        if (a->y + a->h >= b->y + b->h) {
            xs[n] = x;
            ys[n] = b->y + b->h;
            n++;
        }
    }
    x = a->x + a->w;
    if (x >= b->x && x <= b->x + b->w) {
        if (a->y <= b->y) {
            xs[n] = x;
            ys[n] = b->y;
            n++;
        }
        if (a->y + a->h >= b->y + b->h) {
            xs[n] = x;
            ys[n] = b->y + b->h;
            n++;
        }
    }
    x = a->y;
    if (x >= b->y && x <= b->y + b->h) {
        if (a->x <= b->x) {
            ys[n] = x;
            xs[n] = b->x;
            n++;
        }
        if (a->x + a->w >= b->x + b->w) {
            ys[n] = x;
            xs[n] = b->x + b->w;
            n++;
        }
    }
    x = a->y + a->h;
    if (x >= b->y && x <= b->y + b->h) {
        if (a->x <= b->x) {
            ys[n] = x;
            xs[n] = b->x;
            n++;
        }
        if (a->x + a->w >= b->x + b->w) {
            ys[n] = x;
            xs[n] = b->x + b->w;
            n++;
        }
    }
    sx = 0;
    sy = 0;
    for (i = 0; i < n; i++) {
        sx += xs[i];
        sy += ys[i];
    }
    sx = uDivide(sx, n);
    sy = uDivide(sy, n);
    *px = sx;
    *py = sy;
}
