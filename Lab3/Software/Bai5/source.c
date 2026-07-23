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
void main() {
	int data;
	int i;
	for (i = 0; i < 128; i++) {
		IOWR(MEMORY1_0_BASE, i, i);
	}
	for (i = 0; i < 128; i++) {
		data = IORD(MEMORY1_0_BASE, i);
		printf("data[%d] = %d\n", i, data);
	}
}
*/
void main() {
    int data;
    int i;
    volatile int *mem_ptr = (volatile int *) MEMORY1_0_BASE;
    for (i = 0; i < 128; i++) {
        *(mem_ptr + i) = i;
    }
    for (i = 0; i < 128; i++) {
        data = *(mem_ptr + i);
        printf("data[%d] = %d\n", i, data);
    }
}


