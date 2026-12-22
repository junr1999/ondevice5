
//#include "./driver/led.h" //led.h 호출


// LED 2진 count 점등


#include <avr/io.h>       // AVR GPIO 및 하드웨어 레지스터 정의
#include <stdint.h>       // uint8_t, uint16_t 자료형 정의
#include <util/delay.h>   // _delay_ms() 함수 사용


// LED 제어에 필요한 정보를 하나의 구조체로 관리
typedef struct {
    volatile uint8_t *ddr;   // 데이터 방향 레지스터의 주소
    volatile uint8_t *port;  // 데이터 출력 레지스터의 주소
    uint8_t pin;            // LED가 연결된 핀 번호
    uint16_t interval;      // LED 상태 반전 주기(ms)
    uint16_t elapsed;       // 누적 경과 시간(ms)
} LED;


// LED 초기화 함수
// 구조체의 주소를 전달받아 해당 LED의 GPIO를 초기화
static void ledInit(LED *led)
{
    // 해당 핀의 PORT 비트를 0으로 설정
    // 출력 모드로 전환하기 전에 출력값을 LOW로 설정
    *led->port &= ~(1U << led->pin);

    // 해당 핀의 DDR 비트를 1로 설정
    // GPIO 핀을 출력 모드로 설정
    *led->ddr |= (1U << led->pin);
}


// LED 시간 갱신 및 상태 반전 함수
// 이 함수는 약 1ms마다 호출됨
static void ledTick(LED *led)
{
    // 경과 시간을 1 증가시킨 후 설정된 주기와 비교
    if (++led->elapsed >= led->interval)
    {
        // 설정된 주기에 도달하면 경과 시간을 초기화
        led->elapsed = 0;

        // XOR 연산을 이용하여 해당 핀의 출력 상태 반전
        // LOW -> HIGH
        // HIGH -> LOW
        *led->port ^= (1U << led->pin);
    }
}


int main(void)
{
    // LED 구조체 배열 선언 및 초기화
    // 각 LED는 자신의 GPIO 정보와 시간 정보를 가짐
    //
    // 초기화 순서:
    // {DDR 주소, PORT 주소, 핀 번호, 반전 주기, 경과 시간}

    LED leds[] = {
        {&DDRD, &PORTD, PC0, 250, 0},  // LED1: 250ms마다 반전
        {&DDRD, &PORTD, PC1, 500, 0},  // LED2: 500ms마다 반전
        {&DDRD, &PORTD, PC2, 750, 0}   // LED3: 750ms마다 반전
    };

    // 전체 배열 크기를 구조체 하나의 크기로 나누어
    // 배열에 포함된 LED의 개수를 계산
    // 현재 LED 개수는 3개
    const uint8_t size = sizeof(leds) / sizeof(leds[0]);


    // 모든 LED의 GPIO 초기화
    for (uint8_t i = 0; i < size; i++)
        ledInit(&leds[i]);  // 각 LED 구조체의 주소 전달


    // 메인 무한 반복문
    while (1)
    {
        // 약 1ms 동안 대기
        _delay_ms(1);

        // 모든 LED의 경과 시간을 각각 갱신
        for (uint8_t i = 0; i < size; i++)
            ledTick(&leds[i]);
    }
}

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
