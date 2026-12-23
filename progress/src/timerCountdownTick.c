extern u16 gTimerCountdown;
extern u8 gTimerExpired;

void timerCountdownTick(void) {
    if (gTimerCountdown != 0) {
        s32 t = gTimerCountdown - 1;
        gTimerCountdown = t;
        if ((u16)t == 0) {
            gTimerExpired = 1;
        }
    }
}
