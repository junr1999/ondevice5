#include "led.h"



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
