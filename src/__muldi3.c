#include "common.h"

typedef struct { s32 low, high; } DIstruct;
typedef union { DIstruct s; long long ll; } DIunion;

#define ll_B 0x10000
#define ll_lowpart(t) ((u32) (t) % ll_B)
#define ll_highpart(t) ((u32) (t) / ll_B)

#define umul_ppmm(w1, w0, u, v) \
    do { \
        u32 __x0, __x1, __x2, __x3; \
        u32 __ul, __vl, __uh, __vh; \
        __ul = ll_lowpart(u); \
        __uh = ll_highpart(u); \
        __vl = ll_lowpart(v); \
        __vh = ll_highpart(v); \
        __x0 = (u32) __ul * __vl; \
        __x1 = (u32) __ul * __vh; \
        __x2 = (u32) __uh * __vl; \
        __x3 = (u32) __uh * __vh; \
        __x1 += ll_highpart(__x0); \
        __x1 += __x2; \
        if (__x1 < __x2) \
            __x3 += ll_B; \
        (w1) = __x3 + ll_highpart(__x1); \
        (w0) = ll_lowpart(__x1) * ll_B + ll_lowpart(__x0); \
    } while (0)

/* 64-bit multiply of two signed values, built from 32-bit halves (the libgcc __muldi3
   algorithm). Used where the game needs a full 64-bit product. */
long long __muldi3(long long u, long long v) {
    DIunion w;
    DIunion uu, vv;

    uu.ll = u;
    vv.ll = v;

    w.ll = ({ DIunion __w; umul_ppmm(__w.s.high, __w.s.low, uu.s.low, vv.s.low); __w.ll; });
    w.s.high += ((u32) uu.s.low * (u32) vv.s.high
                 + (u32) uu.s.high * (u32) vv.s.low);
    return w.ll;
}
