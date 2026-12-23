u16 *createObjRecord(void);
extern u32 gRelocBase;
typedef struct { u8 pad0[2]; u8 m2; } Rec;
static inline void f(u16 **slot) { u32 base = (u32)&gRelocBase; u16 *e = *slot; base = *(u32 *)base; if (e) e = (u16 *)(*e + base);  base = 0xFF; ((Rec *)e)->m2 = base; }
/**
 * Sets the caller's index slot to -1, creates an object record through createObjRecord, and marks that
 * record's flag byte at offset 2 with 0xFF before returning it. Used when an item handle is released
 * from the item list.
 */
u16 *releaseItemHandle(s32 *outIndex, s32 param) {
    u16 *handle;
    *outIndex = -1;
    handle = createObjRecord(); f(&handle);
    return handle;
}
