typedef struct Obj2028 {
    u8 pad0[3];
    u8 timer;
    u8 repeats;
    u8 pad5[0x1F];
    void (*callback)(struct Obj2028 *);
} Obj2028;

void func_08002028(Obj2028 *obj)
{
    u16 keys;

    keys = *(u16 *)0x03004FD0;
    if ((keys & 1) || (keys & 0xE)) {
        if (obj->callback)
            obj->callback(obj);
    }
    if (obj->timer) {
        if (--obj->timer == 0) {
            if (obj->repeats == 0) {
                if (obj->callback)
                    obj->callback(obj);
            } else {
                obj->repeats--;
                obj->timer |= 0xFF;
            }
        }
    }
}
