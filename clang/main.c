#include <stdio.h> 
      
int main() 
{

    int amount =0;
    int price = 0;
    int total_price = 0;
    printf("amount = %d, price = %d, total_price = %d\n", amount, price, total_price);

    printf("수량을 입력하세요 : ");
    scanf("%d", &amount);

    printf("\n");1

    printf("가격을 입력하세요 : ");
    scanf("%d", &price);
            
    total_price = amount * price;

    printf("총 금액은 %d원 입니다.\n", total_price);

    return 0;

}

//코딩시 변수 명명법
// 카멜표기법 -> 낙타처럼 오르고 내리는것
// int manAge, int womanAge
// 파스칼표기법 -> 모든 단어가 대문자로 시작
// 헝가리안 표기법 -> 변수명 앞에 데이터 타입을 적음