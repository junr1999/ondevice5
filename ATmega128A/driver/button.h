#include <avr/io.h>
#include <util/delay.h>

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


void buttonInit(BUTTON_cfg *button, volatile uint8_t *ddr, volatile uint8_t *pin, uint8_t pinNum);
uint8_t buttonGetState(BUTTON_cfg *button);