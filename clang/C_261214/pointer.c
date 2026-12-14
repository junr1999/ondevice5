#include <stdio.h>

int main(){

    int a;
    int *pa = &a;

    int *pb;

    *pa =3;
    pb= pa;


    printf("pa가 가리키는 곳의 데이터 : %d\n", *pa);
    printf("pb가 가리키는 곳의 데이터 : %d\n", *pb);

    printf("pa가 가리키는 곳의 주소 : %d\n", pa);
    printf("pb가 가리키는 곳의 주소 : %d\n", pb);

}




/*
int main(){





    int a,b;
    int *ptr;

    ptr= &a;
    *ptr = 2;

    ptr = &b;
    *ptr = 3;

    printf("a = %d\n", a);
    printf("b = %d\n", b);

}


*/


/*
int main(){

    int *pi;
    double *pd;
    char *pc;

    printf("int 형의 크기 : %d\n", sizeof(int));
    printf("int 형 포인터의 크기 : %d\n", sizeof(pi));
    printf("double 형의 크기 : %d\n", sizeof(double));
    printf("double 형 포인터의 크기 : %d\n", sizeof(pd));
    printf("char 형의 크기 : %d\n", sizeof(char));
    printf("char 형 포인터의 크기 : %d\n", sizeof(pc));
    


}

*/