#include <stdio.h>

void locar();

int main(){
    
    int i =5;
    int var = 10;

    printf("var : %d\n",var);

    if(i<10){
        local();
        int var = 30;
        printf("var : %d\n",var);
    
    }
    printf("var : %d\n",var);
    
    return 0;
}

void local(){
    int var =20;
    printf("var : %d\n",var);

}








/*

void print_hello(void);


int main(){

    printf("함수를 불러보자 : ");
    print_hello();

    printf("함수를 또 불러보자 : ");
    print_hello();

    return 0;
}


void print_hello(void){
    printf("Hello, World!\n");
}

 




/*
int main()   {

    for(int i = 0; i < 5; i++){

        for(int j = 0; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
    for(int i = 4; i > 0; i--){

        for(int j = 0; j < i; j++){
            printf("*");
        }
        printf("\n");
    }

}



/*
int main(){

int weight;
int count = 0;

for(weight = 80; weight > 60; weight--){
   printf("빡시게 운동하세...1Kg 뺴자\n");
    count++;
}
printf("축하해 운동 그만해도 될거야\n");
printf("총 %d 일 운동했네\n", count);

}




int main()
{

    int weight = 80;
    int count = 0;
    int select;

    do
    {
        printf("매일 빡시게 운동해서 1Kg을 뺀다\n");
        weight--;
        count++;    

        printf("운동을 더 할꺼야?\n");
        printf("1 : Yes,     2: NO (숫자를 입력)\n");
        scanf("%d", &select);

        if(select == 2)
        {
            break;
        }
    }while(weight > 60);

    {
    printf("축하해 돼지 탈출\n");
    printf("%d 일 운동했네\n", count);

    }


    return 0;

    
}
*/

