/*
 * source.c
 *
 *  Created on: Apr 20, 2026
 *      Author: HP
 */

#include <stdio.h>
#include "io.h"
#include "system.h"
#include "altera_avalon_timer_regs.h"
#include "sys/alt_irq.h"
const unsigned char seg[10] = {
        0x40, // 0
        0x79, // 1
        0x24, // 2
        0x30, // 3
        0x19, // 4
        0x12, // 5
        0x02, // 6
        0x78, // 7
        0x00, // 8
        0x10  // 9
};

volatile unsigned int counter = 0;

void update_display() {
    unsigned int minutes, seconds;
    unsigned int m1, m0, s1, s0;
    unsigned int hex_display_data;

    minutes = (counter / 60) % 60;
    seconds = counter % 60;

    m1 = minutes / 10;
    m0 = minutes % 10;
    s1 = seconds / 10;
    s0 = seconds % 10;

    hex_display_data = (seg[m1] << 24) | (seg[m0] << 16) | (seg[s1] << 8) | seg[s0];

    IOWR(HEX_0_BASE, 0, hex_display_data);
}

void timer_Init(){
    unsigned int period = 0;
    IOWR_ALTERA_AVALON_TIMER_CONTROL(TIMER_0_BASE, ALTERA_AVALON_TIMER_CONTROL_STOP_MSK);
    period = 50000000 - 1;
    IOWR_ALTERA_AVALON_TIMER_PERIODL(TIMER_0_BASE, period);
    IOWR_ALTERA_AVALON_TIMER_PERIODH(TIMER_0_BASE, (period >> 16));
    IOWR_ALTERA_AVALON_TIMER_CONTROL(TIMER_0_BASE,
            ALTERA_AVALON_TIMER_CONTROL_CONT_MSK |
            ALTERA_AVALON_TIMER_CONTROL_ITO_MSK |
            ALTERA_AVALON_TIMER_CONTROL_START_MSK);
}

// --- HAM PHUC VU NGAT TIMER ---
void Timer_IRQ_Handler(void* isr_context){
    counter++;
    update_display();
    IOWR_ALTERA_AVALON_TIMER_STATUS(TIMER_0_BASE, 0);
}

void main(){
    unsigned int sw_current = 0;
    unsigned int sw_previous = 0;

    timer_Init();
    alt_ic_isr_register(0, TIMER_0_IRQ, Timer_IRQ_Handler, (void*)0, (void*)0);
    while(1) {
        sw_current = IORD(SWITCHES_0_BASE, 0) & 0x0F;
        if (sw_current != sw_previous) {
            if ((sw_current & 0x01) && !(sw_previous & 0x01)) {
                counter++;
                update_display();
            }
            if ((sw_current & 0x02) && !(sw_previous & 0x02)) {
                if (counter > 0) counter--;
                update_display();
            }
            if ((sw_current & 0x04) && !(sw_previous & 0x04)) {
                counter += 60;
                update_display();
            }
            if ((sw_current & 0x08) && !(sw_previous & 0x08)) {
                if (counter >= 60) counter -= 60;
                else counter = 0;
                update_display();
            }
            sw_previous = sw_current;
        }
        usleep(20000);
    }
}


