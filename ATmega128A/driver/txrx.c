#include "txrx.h"



void UART0_Init(void){
        // 8bit mode, 2배속, stop bit 1개, 패리티비트 없음, threh 9600bps
    UBRR0H = 0x00;
    UBRR0L = 207;
    
    UCSR0A |= (1 << U2X0);   //0b00000010
    // 2배속모드 
    UCSR0B |= (1<<RXEN0) |(1<<TXEN0);   //0b00011000
    // 수신가능 송신가능 
    UCSR0C |= (1<<UCSZ01) |(1<<UCSZ00); //0b00000110 
    //초기값이 이미 1 1 로 설정되어있으므로 안해도 무방
}

void UART0_Transmit(char data){
    while(!(UCSR0A & (1<<UDRE0))); // 송신 가능 대기, UDR이 비어있는지 확인
        UDR0 = data;

}

unsigned UARTO_receive(void){
    while(!(UCSR0A & (1<<RXC0)));
    return UDR0;       
}