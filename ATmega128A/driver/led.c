#include "led.h"


// PORTX DDRX PINx 는 1바이트 차이  ex) PORTD -1 == DDRD
void led_Init(LED_tbl *led){                        // 주소값을 입력으로 받아야함
   
    *(led->port - 1) = 0xff;
    


}
void ledOn(LED_tbl *led){
    *(led->port) |= (1 <<led->pinNumber);


}

void ledOff(LED_tbl *led){
    *(led->port)&= 0x00;//~(1 << led->pinNumber); //&add -> 0x78


}

void ledLeftShift(LED_tbl *led){
        *(led->port) = (*(led->port) << 1 );
}
void ledRightShift(LED_tbl *led){
        *(led->port) = (*(led->port) >> 1 );
}


// void GPIO_Init(){

//     LED_DDR = 0xff;

// }

// void GPIO_Output(uint8_t data){
//     LED_PORT = data;

// }

// void GPIO_ledShift(uint8_t i, uint8_t *data){
//     *data = (1<<i) | (1<<(7 - i));


// } 