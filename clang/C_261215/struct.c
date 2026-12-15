#include <stdio.h>
#include <string.h>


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



/*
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