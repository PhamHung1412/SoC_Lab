/*
 * source.c
 *
 * Created on: Jun 12, 2026
 * Author: HP
 */
/*
#include "sys/alt_stdio.h"
#include <stdio.h>
#include <unistd.h>
#include "system.h"
#include "altera_avalon_pio_regs.h"

void command(int data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(2000);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(2000);
}

void lcd_data(char data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(500);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(500);
}

void lcd_string(char *str)
{
    char i=0;
    while(str[i] != 0)
    {
        lcd_data(str[i]);
        i++;
    }
}

void lcd_init()
{
    command(0x38); usleep(10000);
    command(0x0c); usleep(10000);
    command(0x06); usleep(10000);
    command(0x01); usleep(10000);
}

int main()
{
    int i;
    char data[10]={'0','1','2','3','4','5','6','7','8','9'};

    lcd_init();
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_ON_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_BLON_BASE, 0x01);

    while(1)
    {
        for (i = 0; i < 100; i++)
        {
            command(0x02);
            lcd_data(data[i/10]);
            lcd_data(data[i%10]);

            alt_printf("%x%x\n", i / 10, i % 10);

            usleep(500000);
        }
    }
    return 0;
}
*/

/*
#include "sys/alt_stdio.h"
#include <stdio.h>
#include <unistd.h>
#include "system.h"
#include "altera_avalon_pio_regs.h"

void command(int data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(2000);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(2000);
}

void lcd_data(char data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(500);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(500);
}

void lcd_string(char *str)
{
    char i=0;
    while(str[i] != 0)
    {
        lcd_data(str[i]);
        i++;
    }
}

void lcd_init()
{
    command(0x38); usleep(10000);
    command(0x0c); usleep(10000);
    command(0x06); usleep(10000);
    command(0x01); usleep(10000);
}

int main()
{
    int count = 0;
    char data[10]={'0','1','2','3','4','5','6','7','8','9'};

    lcd_init();
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_ON_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_BLON_BASE, 0x01);

    while(1)
    {
        if ((IORD_ALTERA_AVALON_PIO_DATA(BUTTON_0_BASE) & 0x01) == 0)
        {
            usleep(20000);
            if ((IORD_ALTERA_AVALON_PIO_DATA(BUTTON_0_BASE) & 0x01) == 0)
            {
                count++;
                if (count > 99)
                {
                    count = 0;
                }

                command(0x02);
                lcd_data(data[count / 10]);
                lcd_data(data[count % 10]);

                alt_printf("%x%x\n", count / 10, count % 10);

                while ((IORD_ALTERA_AVALON_PIO_DATA(BUTTON_0_BASE) & 0x01) == 0);
                usleep(20000);
            }
        }
    }
    return 0;
}
*/

#include "sys/alt_stdio.h"
#include <stdio.h>
#include <unistd.h>
#include "system.h"
#include "altera_avalon_pio_regs.h"

void command(int data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(2000);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(2000);
}

void lcd_data(char data)
{
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RS_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_RW_BASE, 0x00);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_D_BASE, data & 0xFF);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x01);
    usleep(500);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_EN_BASE, 0x00);
    usleep(500);
}

void lcd_string(char *str)
{
    char i=0;
    while(str[i] != 0)
    {
        lcd_data(str[i]);
        i++;
    }
}

void lcd_init()
{
    command(0x38); usleep(10000);
    command(0x0c); usleep(10000);
    command(0x06); usleep(10000);
    command(0x01); usleep(10000);
}

int main()
{
    char data[10]={'0','1','2','3','4','5','6','7','8','9'};

    int sec = 0;
    int min = 59;
    int hour = 0;
    int day = 12;
    int month = 6;
    int year = 2026;
    int days_per_month;

    lcd_init();
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_ON_BASE, 0x01);
    IOWR_ALTERA_AVALON_PIO_DATA(LCD_BLON_BASE, 0x01);

    while(1)
    {
        command(0x80);
        lcd_data(data[hour / 10]);
        lcd_data(data[hour % 10]);
        lcd_data('-');
        lcd_data(data[min / 10]);
        lcd_data(data[min % 10]);
        lcd_data('-');
        lcd_data(data[sec / 10]);
        lcd_data(data[sec % 10]);

        command(0xC0);
        lcd_data(data[day / 10]);
        lcd_data(data[day % 10]);
        lcd_data('-');
        lcd_data(data[month / 10]);
        lcd_data(data[month % 10]);
        lcd_data('-');
        lcd_data(data[year / 1000]);
        lcd_data(data[(year / 100) % 10]);
        lcd_data(data[(year / 10) % 10]);
        lcd_data(data[year % 10]);

        alt_printf("%x%x-%x%x-%x%x\n", hour / 10, hour % 10, min / 10, min % 10, sec / 10, sec % 10);

        usleep(1000000);

        sec++;
        if (sec >= 60)
        {
            sec = 0;
            min++;
            if (min >= 60)
            {
                min = 0;
                hour++;
                if (hour >= 24)
                {
                    hour = 0;
                    day++;

                    if (month == 4 || month == 6 || month == 9 || month == 11)
                    {
                        days_per_month = 30;
                    }
                    else if (month == 2)
                    {
                        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
                        {
                            days_per_month = 29;
                        }
                        else
                        {
                            days_per_month = 28;
                        }
                    }
                    else
                    {
                        days_per_month = 31;
                    }

                    if (day > days_per_month)
                    {
                        day = 1;
                        month++;
                        if (month > 12)
                        {
                            month = 1;
                            year++;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
