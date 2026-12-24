#include <avr/io.h>
#include <util/delay.h>


void UART0_Init(void);
void UART0_Transmit(char data);
unsigned UARTO_receive(void);