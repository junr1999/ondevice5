#include "./driver/led.h" //led.h 호출
#include "./driver/button.h" //button.h 호출
#include "./driver/fnd4.h" //button.h 호출
#include "./driver/txrx.h" //button.h 호출

int main(){
    DDRA = 0xff;
    PORTA = 0x00;
    


    UART0_Init(); // uart0 을 초기화
   
    uint8_t fndData[10] = {
        0x7B, 0x50, 0x67, 0x76, 0x5C, 
        0x3E, 0x3F, 0x70, 0x7F, 0x7E
    };
    int num = 0x00;
    
    while(1){
       
        UART0_Transmit(UARTO_receive());
        
        if(UDR0>0x29 & UDR0<0x40){
        PORTA = (fndData[UDR0-0x30]);
        }
    }
}


