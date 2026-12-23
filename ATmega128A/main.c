#include "./driver/led.h" //led.h 호출
#include "./driver/button.h" //button.h 호출


#include <stdint.h>       // uint8_t, uint16_t 자료형 정의


// 5161AS (공음극, Common Cathode)
// bit 순서: DP(7) B(6) A(5) C(4) F(3) G(2) D(1) E(0)

#define SEG_0   0x7B    // 0b01111011 (A, B, C, D, E, F)
#define SEG_1   0x50    // 0b01010000 (B, C)
#define SEG_2   0x67    // 0b01100111 (A, B, D, E, G)
#define SEG_3   0x76    // 0b01110110 (A, B, C, D, G)
#define SEG_4   0x5C    // 0b01011100 (B, C, F, G)
#define SEG_5   0x3E    // 0b00111110 (A, C, D, F, G)
#define SEG_6   0x3F    // 0b00111111 (A, C, D, E, F, G)
#define SEG_7   0x70    // 0b01110000 (A, B, C)
#define SEG_8   0x7F    // 0b01111111 (A, B, C, D, E, F, G)
#define SEG_9   0x7E    // 0b01111110 (A, B, C, D, F, G)



int main(){
    DDRD = 0xff;         // LED 포트 출력 설정
    
    BUTTON_cfg btnOn;
    BUTTON_cfg btnOff;
    BUTTON_cfg btnTog;

    LED_tbl seg;
    LED_tbl seg_con;
    seg.port = &PORTB;
    seg.pinNumber = 0x00;

    seg_con.port = &PORTC;
    seg_con.pinNumber = 0x00;
    led_Init(&seg);
    led_Init(&seg_con);




    uint8_t segNum[10] = {SEG_0, SEG_1, SEG_2, SEG_3, SEG_4, SEG_5, SEG_6, SEG_7, SEG_8, SEG_9};

    buttonInit(&btnOn, &BUTTON_DDR, &BUTTON_PIN, BUTTON_ON);
    buttonInit(&btnOff, &BUTTON_DDR, &BUTTON_PIN, BUTTON_OFF);
    buttonInit(&btnTog, &BUTTON_DDR, &BUTTON_PIN, BUTTON_TOG);
    int i = 0;
    int num[4]={};
    int seg_count = 0;
    while (1){
        

        if(seg_count>3){
            seg_count = 0;
        }
        
        PORTC = 1 << seg_count;
        PORTB = ~segNum[num[seg_count]];
        _delay_ms(1);
        seg_count++;

        if(buttonGetState(&btnOn) == ACT_RELEASE){
            
            num[3]++;
            for(int j =3; j>0;j--){
                if(num[j]>9){
                    num[j]=0;
                    num[j-1]++;
                }
            
            }
            
        }
        
        if(buttonGetState(&btnOff) == ACT_RELEASE){
            
                
            num[0]=0;
            num[1]=0;
            num[2]=0;
            num[3]=0;
                
        }
           
    }
    
    
}


