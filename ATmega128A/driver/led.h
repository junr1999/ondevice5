#include <avr/io.h>
#include <util/delay.h>

typedef struct {

    //volatile은 컴파일러에게 최적화 하지 말고 제대로 하라는 신호
    volatile uint8_t *port;     // port 라는 이름의 구조체 멤버를 포인터 변수로 선언
    uint8_t          pinNumber; // 포트 넘버를 제어하기 위해 pinNumber 선언
    
}LED_tbl;


void led_Init(LED_tbl *led);
void ledOn(LED_tbl *led);
void ledOff(LED_tbl *led);
void ledLeftShift(LED_tbl *led);
void ledRightShift(LED_tbl *led);

