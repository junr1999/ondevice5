
#include "./driver/led.h"


int main(){

        LED_tbl led;
        led.port = &PORTD;
        led.pinNumber = 0x00;
        
        led_Init(&led);

    while (1){
        ledOn(&led);

         _delay_ms(200);
        for(int i = 0; i < 7; i++ ){
            
            ledLeftShift(&led); 
            _delay_ms(200);
         //   printf("%d",led.pinNumber);
        }

        for(int i = 0; i < 7; i++ ){
            
            ledRightShift(&led); 
            _delay_ms(200);
         //   printf("%d",led.pinNumber);
        }
        //ledOff(&led);
        //_delay_ms(200);
    }

}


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
