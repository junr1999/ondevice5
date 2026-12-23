#include "led.h"


void buttonInit(BUTTON_cfg *button, volatile uint8_t *ddr, volatile uint8_t *pin, uint8_t pinNum){

    button->ddr = ddr;
    button->pin = pin;
    button->btnPin = pinNum;
    button->prevState = RELEASED; // 초기화 할 때 아무것도 안누룬 상태
    *button->ddr &= ~(1 << button->btnPin);
}

uint8_t buttonGetState(BUTTON_cfg *button){
    uint8_t currState = *button -> pin & (1<< button->btnPin);          // 버튼의 상태를 읽어옴

    if((currState == PUSHED) && (button->prevState == RELEASED))        // 안누른 상태에서 누르면
    {
        _delay_ms(50);                                                  // 채터링 방지용 딜레이
        button->prevState = PUSHED;                                     // 버튼의 상태를 누른 상태로 변경
        return ACT_PUSH;                                                // 리턴값을 눌렀다고 반환
    }
    else if((currState != PUSHED) &&  (button->prevState == PUSHED)){   // 버튼을 누른 상태에서 손을 떼면
        _delay_ms(50);                                                  // debounce code
        button->prevState = RELEASED;                                   // 버튼의 상태를 안 누른 상태로 변경하고
        return ACT_RELEASE;                                             // 리턴값을 버튼이 떨어졌음은 반환
    }

    return NO_ACT;                                                      // 아무것도 안했을때 안했다고 반환
}





void led_Init(LED_tbl *led){                     
    *(led->port - 1) = 0xff;
}

void ledOn(LED_tbl *led){
    *(led->port) |= (1 <<led->pinNumber);
}

void ledOff(LED_tbl *led){
    *(led->port)&= 0x00;//~(1 << led->pinNumber); //&add -> 0x78
}

void ledLeftShift(LED_tbl *led){
        *(led->port) = (*(led->port) << 1 ) | (*(led->port) >> 7 )  ;
}

void ledRightShift(LED_tbl *led){
        *(led->port) = (*(led->port) >> 1 ) | (*(led->port) << 7 );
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