#include <stdio.h>

int main(){
    int arr[3] = {1, 2, 3};
    int *parr =arr;
    for (int i = 0; i < 3; i++) {
        printf("parr = %p, ", parr);
        printf("*parr = %d\n", *parr++    ); // (*parr)++ 비교
    }
}


/*
int main(){
    int *arr[3];
    int a = 1, b=2, c= 3;
    arr[0] = &a;
    arr[1] = &b;
    arr[2] = &c;

    printf("a : %d | *arr[0] : %d\n", a, *arr[0]);
    printf("b : %d | *arr[1] : %d\n", b, *arr[1]);
    printf("c : %d | *arr[2] : %d\n", c, *arr[2]);

    printf("sizeof(arr[0]) : %d\n", sizeof(arr[0]));
    


}



*/
/*

int main(){

    int a = 3;
    int *pa;
    int **ppa;

    pa = &a;
    ppa = &pa;

    printf("a의 값 : %d\n || *pa의 값 : %d\n || **ppa의 값 : %d\n", a, *pa, **ppa);
    printf("a의 주소 : %p\n || *pa-> 주소 : %p\n || **ppa 저장값 : %p\n", &a, pa, *ppa);     
    printf("pa 주소 : %p || ppa-> 주소 : %p\n", &pa, ppa);
    



    return 0;
}


*/

/*
int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    int *parr;

    parr = &arr[0];

    printf("arr[3] = %d\n *(parr+3) =%d\n", arr[3], *(parr+3));

    return 0;
}

*/

/*
int main() {

    int arr[5] = {1, 2, 3, 4, 5};
    int *parr;

    parr = &arr[0];


    for (int i = 0; i < 5; i++) {
        printf("arr[%d]: %d\n", i, arr[i]);
        printf("parr +%d): %d\n", i, *(parr + i));
    

        if(&arr[i] == (parr + i )) {
            printf("일치\n");
        }
        else{
            printf("불일치\n");
        }
    }

    return 0;
}

*/