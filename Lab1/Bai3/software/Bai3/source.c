/*
 * source.c
 *
 *  Created on: Mar 14, 2026
 *      Author: HP
 */
#include <io.h>
#include <system.h>

int main()
{
    int sw;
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

    while(1)
    {
        sw = IORD(SWITCH_BASE,0);
        sw = sw & 0xF;
        IOWR(HEX0_BASE,0,seg7[sw]);
    }

    return 0;
}


