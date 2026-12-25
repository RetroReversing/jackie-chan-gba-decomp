#include "common.h"

/* machine draft (m2c) for old_agbcc -mthumb-interwork -O2, tried by autopilot */
/**
 * An empty callback that does nothing. initTableAndTimerChannel installs it, so a timer channel can
 * fire without any work being done.
 */
void timerNoopCallback(void) {

}
