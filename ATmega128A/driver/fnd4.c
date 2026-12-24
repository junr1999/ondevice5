#include "fnd4.h"


void FND_Display(uint16_t data){
    static uint8_t position = 0; // static으로 함수를 정의 했으니까 함수가 끝나도 값이 없어지지 않는다.
    uint8_t fndData[10] = {
        0x7B, 0x50, 0x67, 0x76, 0x5C, 
        0x3E, 0x3F, 0x70, 0x7F, 0x7E
    };

    switch (position)
    {
    case 0:
        // 0번째 자리
        FND_SELECT_PORT |= (1<<0); //0번째 자리 high
        FND_SELECT_PORT &= ~((1<<1) | (1<<2) |(1<<3));// 1, 2, 3 번쨰 자리
    
        FND_DATA_PORT = (uint8_t)~fndData[(data/1000)%10];
        
        break;
    case 1:
        // 두번째 자리
        FND_SELECT_PORT |= (1<<1); //1번째 자리 high
        FND_SELECT_PORT &= ~((1<<0) | (1<<2) |(1<<3));// 0, 2, 3 번쨰 자리       

        FND_DATA_PORT = (uint8_t)~fndData[(data%1000)/100];
        break;
    case 2:
        // 세번째 자리
        FND_SELECT_PORT |= (1<<2); //2번째 자리 high
        FND_SELECT_PORT &= ~((1<<1) | (1<<0) |(1<<3));// 1, 0, 3 번쨰 자리
        
        FND_DATA_PORT = (uint8_t)~fndData[((data%100)/10)];
        break;
    case 3:
        // 네번째 자리
        FND_SELECT_PORT |= (1<<3); //3번째 자리 high
        FND_SELECT_PORT &= ~((1<<1) | (1<<2) |(1<<0));// 1, 2, 0 번쨰 자리

        FND_DATA_PORT = (uint8_t)~fndData[(data%10)];        
        break;

    }
    position++;
    position = position % 4;        // 자릿수 이동을 0~3 으로 제한
}
