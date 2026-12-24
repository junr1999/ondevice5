#include "./driver/led.h" //led.h 호출
#include "./driver/button.h" //button.h 호출
#include "./driver/fnd4.h" //button.h 호출


int main(){
    FND_DATA_DDR    = 0xff;
    FND_SELECT_DDR  = 0xff;
    
    FND_DATA_PORT   = 0xff;
    FND_SELECT_PORT = 0x00;
    
    uint16_t count = 0;
    uint32_t timeTick = 0;
    uint32_t prevTime = 0;

    while(1){
        FND_Display(count);
    
        if(timeTick -prevTime >100){
            prevTime = timeTick;
            count++;
        }
        _delay_ms(1);
        timeTick++;
    
    }

}
