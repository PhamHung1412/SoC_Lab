/*
 * source.c
 *
 *  Created on: Apr 20, 2026
 *      Author: HP
 */


#include <stdio.h>
#include "io.h"
#include "system.h"
/*
void main(){
	short temp;
	while (1){
		temp = IORD(SWITCHES_0_BASE, 0);
		IOWR(RED_LEDS_0_BASE, 0 , temp);
	}
}
*/

/*
void main() {

    volatile short *switch_ptr = (volatile short *) SWITCHES_0_BASE;
    volatile short *red_led_ptr = (volatile short *) RED_LEDS_0_BASE;

    short temp;

    while (1) {
        temp = *switch_ptr;
        *red_led_ptr = temp;
    }
}
 */

void main() {
    volatile short *switch_ptr = (volatile short *) SWITCHES_0_BASE;
    volatile unsigned int *hex0_ptr = (volatile unsigned int *) HEX0_0_BASE;

    unsigned char seg7[10] = {
            0x40, // 0
            0x79, // 1
            0x24, // 2
            0x30, // 3
            0x19, // 4
            0x12, // 5
            0x02, // 6
            0x78, // 7
            0x00, // 8
            0x10, // 9
        };
    short sw_val;
    unsigned char digit;

    while (1) {
        sw_val = *switch_ptr;
        digit = sw_val & 0x0F;

        *hex0_ptr = seg7[digit];
    }
}
/*
void main() {
    volatile short *switch_ptr = (volatile short *) SWITCHES_0_BASE;
    volatile unsigned int *hex0_ptr = (volatile unsigned int *) HEX0_0_BASE;

    short sw_val;
    unsigned int digit;

    while (1) {
        sw_val = *switch_ptr;
        digit = sw_val & 0x0F;
        *hex0_ptr = digit;
    }
}
*/

