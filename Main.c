#include"Header.h"
#define PIR ((IOPIN0>>12)&1)
#define TEMP ((IOPIN0>>11)&1)



int main()
{
float temp;
IODIR0=7<<17;
lcd_init();
uart0_init(9600);
adc_init();
	
while(1)
{
 IOSET0=7<<17;
temp=temp_sensor(1);
uart0_tx_string("TEMPERATURE:");
uart0_tx_float(temp);
uart0_tx_string("c\r\n");

	lcd_cmd(0x80);
 lcd_string("TEMPERATURE:");
lcd_float(temp);
 lcd_data('C');
	
 uart0_tx_string("PIR SENSOR:");

if(PIR)
        uart0_tx_string("worker detected\n");
else
        uart0_tx_string("worker not detected\n");

uart0_tx_string("flame sensor:");
if(TEMP)
        uart0_tx_string("no fire\n");
else
        uart0_tx_string("fire detected\n");

uart0_tx_string("MACHINE STATUS:");
if(PIR &&(TEMP==0))
{
        uart0_tx_string("not safe\n");
        lcd_cmd(0xc0);
        lcd_string("status:not safe");
}
else
{
        uart0_tx_string("safe\n");
        lcd_cmd(0xc0);
        lcd_string("status:safe");
}

uart0_tx_string("LED STATUS:");
if(PIR && (TEMP==0))
{
        IOCLR0=1<<19;
        uart0_tx_string("RED LED ON\n");
}
else if((PIR==0)&&(TEMP==0))
{
        IOCLR0=1<<18;
        uart0_tx_string("YELLOW LED ON\n");
}
else
{
        IOCLR0=1<<17;
        uart0_tx_string("GREEN LED ON\n");
}
delay_sec(1);
}
}

