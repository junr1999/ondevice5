#include <stdio.h>


int main()
{

    unsigned short data = 0x5678;
    unsigned short msk1 = 0xF000;
    unsigned short msk2 = 0x0F00;
    unsigned short msk3 = 0x00F0;
    unsigned short msk4 = 0x000F;

    printf("Result_1 = %#.4X\n", data & msk1);
    printf("Result_2 = %#.4X\n", data & msk2);
    printf("Result_3 = %#.4X\n", data & msk3);
    printf("Result_4 = %#.4X\n", data & msk4);


 return 0;
}
for(int i)
  





/*
int main()
{

    int a=0, b=0;

    printf("두개의 정수값을 입력하세요 : ");
    scanf("%d %d", &a, &b);

    printf("%d > %d : %d\n", a, b, a>b);
    printf("%d < %d : %d\n", a, b, a<b);
    printf("%d >= %d : %d\n", a, b, a>=b);
    printf("%d <= %d : %d\n", a, b, a<=b);
    printf("%d == %d : %d\n", a, b, a==b);
    printf("%d != %d : %d\n", a, b, a!=b);

    return 0;

}


main()
{
    int a = 34;
    int c;

    c=a; // c = a 는 34 입니다
    printf("c = a 는  %d 입니다\n",c); // c = a 는 34 입니다

    c+=a; // c += a 는 68 입니다
    printf("c += a 는  %d 입니다\n",c); // c += a 는 68 입니다

    c-=a; // c -= a 는 34 입니다
    printf("c -= a 는  %d 입니다\n",c); // c -= a 는 34 입니다 

    c*=a; // c *= a 는 1156 입니다
    printf("c *= a 는  %d 입니다\n",c);

    c/=a; // c /= a 는 34 입니다
    printf("c /= a 는  %d 입니다\n",c); // c /= a 는 34 입니다

    c%=a; // c %= a 는 0 입니다
    printf("c %%= a 는  %d 입니다\n",c); // c %= a 는 0 입니다

}





int main()
{

    int a = 37, b = 13;
    int result;

    result = a + b;
    printf("a + b = %d\n", result);

    result = a - b;
    printf("a - b = %d\n", result);

    result = a * b;
    printf("a * b = %d\n", result);

    result = a / b;
    printf("a / b = %d\n", result);

    result = a % b;
    printf("a %% b = %d\n", result);


    return 0;
}




main()
{
    int amount = 0;
    int price = 0;
    int total_price = 0;

    printf("amount = %d, price = %d, total_price = %d\n", amount, price, total_price);

    printf("수량을 입력하세요 : ");
    scanf("%d", &amount);

    printf("\n");

    printf("가격을 입력하세요 : ");
    scanf("%d", &price);

    total_price = amount * price;

    printf("총 금액은 %d원 입니다.\n", total_price);

    return 0;
}
*/