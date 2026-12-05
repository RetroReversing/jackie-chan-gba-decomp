#include "common.h"

void sub_08007220(void *arg0, void *arg1) {
    void (*callback)(void *);
    *(s32 *)((u8 *)arg0 + 0x428) = *(s32 *)((u8 *)arg1 + 0x34);
    callback = *(void (**)(void *))0x03000B40;
    if (callback != 0) {
        callback(arg0);
    }
}
