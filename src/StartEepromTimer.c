#include "common.h"

extern volatile u8 gTimerChannel;
/**
 * Queues a small packet for the link transfer. It saves IME, enables the interrupt selected by
 * gTimerChannel, and writes the packet's first halfword to 0x0300385A. It then appends the packet's
 * remaining words to the queue at 0x03003860. Comments are provisional because the register meanings
 * are not fully confirmed.
 */
void StartEepromTimer(u16 *packet) {
    u16 *queue;

    *(u16 *)0x03003864 = *(volatile u16 *)0x04000208;
    *(volatile u16 *)0x04000208 = 0;
    *(volatile u16 *)0x04000200 |= 8 << gTimerChannel;
    *(volatile u16 *)0x04000208 = 1;
    *(u8 *)0x0300385C = 0;
    *(u16 *)0x0300385A = *packet++;
    queue = *(u16 * volatile *)0x03003860;
    *queue++ = *packet;
    *(u16 * volatile *)0x03003860 = queue;
    *queue-- = packet[1];
    *(u16 * volatile *)0x03003860 = queue;
}
