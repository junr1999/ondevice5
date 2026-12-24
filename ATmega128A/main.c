#include "./driver/led.h" //led.h 호출
#include "./driver/button.h" //button.h 호출
#include "./driver/fnd4.h" //button.h 호출
#include "./driver/txrx.h" //button.h 호출

int main(){
    LED_tbl led;
    led.port = &PORTD;
    led.pinNumber = 0x00;
    
    led_Init(&led);

    UART0_Init(); // uart0 을 초기화
    
    while(1){
    UART0_Transmit(UARTO_receive());
        if(UDR0 == 0x61)
            PORTD = 0xff;
       
        if(UDR0 == 0x62)
            PORTD = 0x00;
    }
}


