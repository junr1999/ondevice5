#include <stdio.h>



int main(){

    int decimal;
    int binary[32]={};
    int position =0;

    printf("2진수로 변환할 10진수를 입력하세요 : ");
    scanf("%d",&decimal);

    while(1)
    {
        binary[position] = decimal % 2;
        decimal = decimal / 2;

        position++;

        if(decimal == 0)
        {
            break;
        }
    }
    for(int i=position-1; i>=0; i--){
        printf("%d",binary[i]);
    }
    printf("\n\n");
}

/*
int main(){
    
    int arr[5];
    int sum =0;

    for(int i=0; i<5; i++){
        printf("%d번째 학생의 성적을 입력하세요 : ",i+1);
        scanf("%d",&arr[i]);
    }
    
    for(int i=0; i<5; i++){
        sum += arr[i];
    }
    printf("전체 학생의 합계 : %d\n",sum);
    

    float ave = (float)sum/5;
    printf("전체 학생의 평균 : %.2f\n", (float)sum/5);

    for(int i=0; i<5; i++){
        if(arr[i] >= ave){
            printf("%d번째 학생은 평균 이상입니다.\n",i+1);
        }
        else{
            printf("%d번째 학생은 평균 이하입니다.\n",i+1);
        }
    }
}

*/







/*
#define MAX 5

int main(){

    int arr[MAX]={10,20,30,40,50};
    
    printf("arr = ");
    for(int i=0; i<MAX; i++){
        printf("%d ",arr[i]);
    }
    printf("\n\n");
   

}

*/







/*
#define ARR_SIZE 5

int add(int a, int b){
    return a+b;
}

int main(){

    int arr[ARR_SIZE]= {0} ;            // 배열 전체를 0으로 초기화

    arr[0] = 5;                     
    arr[1] = arr[0] + 10;           // 배열의 요소를 수식에 이용
    arr[2] = add(arr[0], arr[1]);   // 배열의 요소를 함수의 인자로 이용

    printf("정수 2개를 입력하세요 :");
    scanf("%d %d", &arr[3], &arr[4]); // 배열의 원소를 입력으로 받으

    for(int i=0; i<ARR_SIZE; i++){
        printf(" %d", arr[i]);
    }
    printf("\n\n\n");
    return 0;
}






#define MAX 5

int main(){

    int arr[MAX];
    
    
    // 배열 초기화

    for(int i=0; i<MAX; i++){
        arr[i] = 0;
    }
    printf("배열의 요소 :");
    for(int i=0; i<MAX; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}
    */