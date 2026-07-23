/*
 * source.c
 *
 *  Created on: Apr 20, 2026
 *      Author: HP
 */

#include "stdio.h"
#include "io.h"
#include "system.h"
/*
void main(){
	int a, b, x, y;
	//y = 2x + 3 , x = 5
	a = 2 & 0xf;
	b = 3 & 0xf;
	x = 5 & 0xf;
	IOWR(COMPUTE_0_BASE, 0, a);
	IOWR(COMPUTE_0_BASE, 1, b);
	IOWR(COMPUTE_0_BASE, 2, x);
	y = IORD(COMPUTE_0_BASE, 3);
	printf("y = %d*x + %d = %d, x = %d\n", a, b, y, x );
}
*/

/*
 void main(){
    int a, b, x, y;
    volatile unsigned int *compute_ptr = (volatile unsigned int *) COMPUTE_0_BASE;
    a = 2 & 0xf;
    b = 3 & 0xf;
    x = 5 & 0xf;

    compute_ptr[0] = a;
    compute_ptr[1] = b;
    compute_ptr[2] = x;

    y = compute_ptr[3];

    printf("y = %d*x + %d = %d, x = %d\n", a, b, y, x );
}
 */

/* void main() {
    int a, b, x, y;
    unsigned int sw_val;

    volatile unsigned int *compute_ptr = (volatile unsigned int *) COMPUTE_0_BASE;
    volatile unsigned int *sw_ptr      = (volatile unsigned int *) SWITCHES_0_BASE;
    volatile unsigned int *ledr_ptr    = (volatile unsigned int *) RED_LEDS_0_BASE;

    while (1) {
        sw_val = *sw_ptr;

        a = sw_val & 0xF;
        b = (sw_val >> 4) & 0xF;
        x = (sw_val >> 8) & 0xF;

        compute_ptr[0] = a;
        compute_ptr[1] = b;
        compute_ptr[2] = x;

        y = compute_ptr[3];

        *ledr_ptr = y;
        printf("a = %d, b = %d, x = %d => y = %d\n", a, b, x, y);
    }
}

*/

#include <stdio.h>
#include "io.h"
#include "system.h"
void main(){
short temp;
while (1){
temp = IORD(SWITCHES_0_BASE, 0);
IOWR(RED_LEDS_0_BASE, 0 , temp);
}
}
