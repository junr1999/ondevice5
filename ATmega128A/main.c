
#include "./driver/led.h" //led.h 호출


// LED 2진 count 점등


#include <avr/io.h>       // AVR GPIO 및 하드웨어 레지스터 정의
#include <stdint.h>       // uint8_t, uint16_t 자료형 정의
#include <util/delay.h>   // _delay_ms() 함수 사용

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
    LED_DDR = 0xff;         // LED 포트 출력 설정
    
    BUTTON_cfg btnOn;
    BUTTON_cfg btnOff;
    BUTTON_cfg btnTog;

    LED_tbl seg;
    seg.port = &PORTA;
    seg.pinNumber = 0x00;
    led_Init(&seg);
    uint8_t segNum[10] = {SEG_0, SEG_1, SEG_2, SEG_3, SEG_4, SEG_5, SEG_6, SEG_7, SEG_8, SEG_9};

    buttonInit(&btnOn, &BUTTON_DDR, &BUTTON_PIN, BUTTON_ON);
    buttonInit(&btnOff, &BUTTON_DDR, &BUTTON_PIN, BUTTON_OFF);
    buttonInit(&btnTog, &BUTTON_DDR, &BUTTON_PIN, BUTTON_TOG);
    int i=0;
    while (1){

        if(buttonGetState(&btnOn) == ACT_RELEASE){
            if(i<9)
            i++;

            PORTA = segNum[i];
            
        }
        if(buttonGetState(&btnOff) == ACT_RELEASE){
            if(i>0)
            i--;

            PORTA = segNum[i];

        }
        if(buttonGetState(&btnTog) == ACT_RELEASE){
            LED_PORT = 0xFF;
        }   
    }
    
    
}






// int main(){

//     DDRG = 0x00;    //G 포트를 입력으로 설정
//     DDRD = 0xff;    // LED 포트가 연결된 것 출력

//     uint8_t ledData = 0x12;
//     uint8_t buttonData;         //버튼 입력을 받을 변수 선언
//     int flag = 0;               //ATmega128A 계열에서 int형은 2Byte임 

//     PORTD = 0x00;

//     while(1){

//         buttonData = PING;

//         if((buttonData & (1<<1)) == 0){
//             _delay_ms(300);   
//             ledData = (ledData >> 7) | (ledData << 1); 
//             PORTD = ledData; 
//         }

//         if((buttonData & (1<<0)) == 0){
//             ledData= (ledData >> 1) | (ledData << 7);
//             _delay_ms(300);
//             PORTD = ledData;
//         }
        
//     }

// }

// #include <avr/io.h>
// #include <util/delay.h>


// int main()
// {
//     DDRD = 0xFF;    // 입출력 방향 설정 -> 출력
//     PORTD = 0x00;   // 출력 포트를 0으로 초기화 해서 확실하게 LOW로 출발

//     typedef enum
//     {
//         ALL,
//         EVEN,
//         ODD,
//         OFF
//     }MODE_tbl;
    
//     MODE_tbl mode = ALL;

//     while (1)
//     {
//         switch (mode)
//         {
//         case ALL:
//             PORTD = 0xFF;
//             mode = EVEN;
//             break;
//         case EVEN:
//             PORTD = 0x55;
//             mode = ODD;
//             break;
//         case ODD:
//             PORTD = 0xAA;
//             mode = OFF;
//             break;
//         case OFF:
//             PORTD = 0;
//             mode = ALL;
//             break;
//         }
        
//         _delay_ms(500);
//     }

// }




// int main(){
//     LED_DDR = 0xFF;     // 입출력 방향 설정 -> 출력모드
//     LED_PORT = 0x00;    // 출력 포트를 0으로 초기화

//     uint16_t a =0, b=0;
//     while(1){
        
//         _delay_ms(1);
//         if(++a>=250){
//             a = 0;
//             LED_PORT ^= (1<< PD0);

//         }
//         if(++b >= 500){
//             b = 0;
//             LED_PORT ^= (1<<PC1);
//         }
        
//     }
// }



// int main(){

//         LED_tbl led;
//         led.port = &PORTD;
//         led.pinNumber = 0x00;
        
//         led_Init(&led);

//     while (1){
//         ledOn(&led);

        
//         for(int i = 0; i < 8; i++ ){
//             _delay_ms(200);
//             ledLeftShift(&led); 
            
//         }

//         // for(int i = 0; i < 7; i++ ){
            
//         //     ledRightShift(&led); 
//         //     _delay_ms(200);
//         // }
        
//     }

// }



// int main(){

//     GPIO_Init();

//     uint8_t ledData = 0x81;





//     while(1){


        
//         for(uint8_t i = 0; i <8; i ++){
//             GPIO_ledShift(i, &ledData);
//             GPIO_Output(ledData);
//             _delay_ms(500);
//         }
//     }


// }

//#define LED_DDR    // DDRD        0010 0010  
//#define LED_PORT   // PORTD       1111 1101 //출력
//                   //PIND         0000 0000 //입력






// int main(){
//     DDRD = 0xff;

//     while(1){
//         //PORTD = 0x80;
//         int _Shift = 0x80;
//         for (int i = 0; i<8 ; i++){
            
//             _Shift <<= 1;
//             _Shift ++;
//             PORTD = _Shift;
//             _delay_ms(100);
//         }
//         for (int i = 0; i<8 ; i++){
            
//             _Shift <<= 1;
//             _Shift & 0xfe;
//             PORTD = _Shift;
//             _delay_ms(100);
//         }

//     }


// }


// uint8_t ledArr[] =
// {
//     0x81,   //0b10000001
//     0x42,   //0b01000010
//     0x24,   //0b00100100
//     0x18,   //0b00011000
//     0x24,   //0b00100100
//     0x42    //0b01000010
// };

// int main(){
//     DDRD = 0xff;

//     while(1){
//         for(uint8_t i = 0; i < sizeof(ledArr)/sizeof(ledArr[0]);i++){
//             PORTD = ledArr[i];
//             _delay_ms(100);
//         }
//     }
// }

// int main(){
//     DDRD=0xff;
//     unsigned char L = 0x01;
//     unsigned char R = 0x80;
//     while(1){
//         PORTD= L|R;
//         L <<= 1;
//         if(L == 0){
//             L = 0x01;
//         }
//         R>>=1;
//         if(R ==0){
//             R=0x80;
//         }
//         _delay_ms(500);

//     }

// }


/*
#define LED_DDR     DDRD    //LED 제어를 위한 방향 레지스터
#define LED_PORT    PORTD   //LED를 켜고 끄기 위한 포트 레지스터

int main(){
    LED_DDR=0xff;

    while(1){
        //LED를 왼쪽으로 이동하면서 킴
        for(uint8_t i=0;i<4;i++){
            LED_PORT = ((0b00010000<<i) | (0b00001000>>i)); 
            _delay_ms(1000);                        //1s delay
        }
    }

}

/* @brief DDRD를 껐다 켯다
///

int main(){
    DDRD = 0xff; // Set PORTD as output
    while (1){
            double time1 = 0;
            
            
                PORTD = 0b10101010;   //DDRD 포트를 출력으로 설정
                _delay_ms(100); //100ms 정지
                PORTD = 0b01010101;   //설정된 시간동안 Low
                _delay_ms(100); //100ms 
       
    }

 } */
