/* context.h for JACKIECHANDH: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Script cursor record at 0x03005240: a scripted sequence's per-frame state. */
typedef struct ScriptCursor {
    s8 length;      /* 0x00 */
    s8 index;       /* 0x01 */
    s8 flags;       /* 0x02 */
    u8 pad03;
    s32 duration;   /* 0x04 */
    u8 pad08[4];
    s32 target;     /* 0x0C */
    u8 pad10[8];
    s32 next;       /* 0x18 */
    u8 pad1C[8];
    s32 count;      /* 0x24 */
    void *step;     /* 0x28: per-frame callback */
} ScriptCursor;
