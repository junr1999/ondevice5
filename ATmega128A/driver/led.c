#include "led.h"


// PORTX DDRX PINx 는 1바이트 차이  ex) PORTD -1 == DDRD
void led_Init(LED_tbl *led){                        // 주소값을 입력으로 받아야함
   
    //led->port;                                      // led가 가리키는 구조체 안에 port멤버(PORTX 레지스터의 주소값) (단 port는 포인터로 선언됨)
    //led->pinNumber;
    *(led->port -1) |= (1 << led->pinNumber);       // (LED가 가리키는 위치의 Port(주소)멤버값을 -1 byte 한것 과 1을 (led가 가리키는 pinNumber의 값)만큼 시프트 한 값의 or비트연산
}
void ledOn(LED_tbl *led){
    *(led->port) |= (1 <<led->pinNumber);


}
void ledOff(LED_tbl *led){
    *(led->port)&= ~(1 << led->pinNumber);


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