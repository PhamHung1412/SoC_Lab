/*
 * source.c
 *
 *  Created on: Mar 9, 2026
 *      Author: HP
 */
/*#include <io.h>
#include <system.h>
int main(void) {
		int temp;
		while (1) {
			temp = IORD(SWITCH_BASE, 0);
			IOWR(LED_BASE, 0, temp);
		}
		return 0;
}*/

#include <system.h>

int main(void)
{
    volatile int *switch_ptr;
    volatile int *led_ptr;
    int temp;

    switch_ptr = (int *) SWITCH_BASE;
    led_ptr    = (int *) LED_BASE;

    while(1)
    {
        temp = *switch_ptr;
        *led_ptr = temp;
    }

    return 0;
}



