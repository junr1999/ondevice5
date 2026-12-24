#include <stdint.h>       // uint8_t, uint16_t 자료형 정의
#include <avr/io.h>
#include <util/delay.h>

#define FND_DATA_DDR      DDRB
#define FND_DATA_PORT     PORTB
#define FND_SELECT_DDR    DDRC
#define FND_SELECT_PORT   PORTC



void FND_Display(uint16_t data);
