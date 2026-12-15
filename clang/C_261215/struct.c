#include <stdio.h>
#include <string.h>


typedef struct{
    int a, b
}test;

int main(){
    test st;        //일반적인 구조체 타입의 변수선언
    test *ptr;      //구조체 타입의 포인터 변수 선언 - 절대 구조체 아님.. 구조체를 가리키는 포인터

    ptr = &st;      //st라는 구조체의 주소를 가지는 포인터 ptr

    (*ptr).a=1;     // st.a값도 1로 변함
    (*ptr).b=2;     // st.b값도 2로 변함

    printf("st 멤버 a : %d\n", st.a);
    printf("st 멤버 b : %d\n", st.b);

}



/*

typedef struct{
    char name[20];
    char phoneNumber[20];
    int ringTone;

}CONTACT;

int main(){
    CONTACT ct_1 = {"김석진", "01011112222", 0};
    CONTACT ct_2 = {"김바다"};
    CONTACT ct_3 = {"이지은", "01055556666", 2};

    strcpy(ct_2.phoneNumber, "01011111111") ;
    strcpy(ct_3.name, "전용협");



}


struct human {
    int age;
    int height;
    int weight;

};

int main() {
    struct human info;

    info.age = 99;
    info.height = 180;
    info.weight = 100;
    printf("info에 대한 정보");
    printf("나 이 : %d", info.age);
    printf("  키  : %d", info.height);
    printf("  몸무게 : %d", info.weight);
    return 0;

}

*/