#include <avr/io.h>
#include <util/delay.h>

#define LED_DDR     DDRD
#define LED_PORT    PORTD

#define BUTTON_DDR  DDRG
#define BUTTON_PIN  PING
#define BUTTON_ON   0
#define BUTTON_OFF  1
#define BUTTON_TOG  2

enum{PUSHED, RELEASED};
enum{NO_ACT, ACT_PUSH, ACT_RELEASE};

typedef struct {
    volatile uint8_t *ddr;
    volatile uint8_t *pin;
    uint8_t          btnPin;
    uint8_t          prevState;
}BUTTON_cfg;

typedef struct {

    //volatile은 컴파일러에게 최적화 하지 말고 제대로 하라는 신호
    volatile uint8_t *port;     // port 라는 이름의 구조체 멤버를 포인터 변수로 선언
    uint8_t          pinNumber; // 포트 넘버를 제어하기 위해 pinNumber 선언
    
}LED_tbl;

void buttonInit(BUTTON_cfg *button, volatile uint8_t *ddr, volatile uint8_t *pin, uint8_t pinNum);
uint8_t buttonGetState(BUTTON_cfg *button);

void led_Init(LED_tbl *led);
void ledOn(LED_tbl *led);
void ledOff(LED_tbl *led);
void ledLeftShift(LED_tbl *led);
void ledRightShift(LED_tbl *led);


// #define LED_DDR     DDRD        //0010 0010  
// #define LED_PORT    PORTD       //1111 1101 //출력
//                    //PIND         0000 0000 //입력

// void GPIO_Init();
// void GPIO_Output(uint8_t data);
// void GPIO_ledShift(uint8_t i, uint8_t *data);





