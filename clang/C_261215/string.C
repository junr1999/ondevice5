#include <stdio.h>

int str_length(char *str);

int main(){
    char str[] = "Good Morning";
    printf("String length: %d\n", str_length(str));
    return 0;

}

int str_length(char *str){
    int i=0;
    while(str[i]){
        i++;
    }
    return i;
}











/*
int main(){
    char sentence_1[5] = {'G', 'o', 'o', 'd', '\0'};
    char sentence_2[5] = {'G', 'o', 'o', 'd', 0};
    char sentence_3[5] = {'G', 'o', 'o', 'd', NULL};
    char sentence_4[5] = {"Good"};
    char sentence_5[] = {"Good"};


    printf("sentence_1: %s\n", sentence_1);
    printf("sentence_2: %s\n", sentence_2);
    printf("sentence_3: %s\n", sentence_3);
    printf("sentence_4: %s\n", sentence_4);
    printf("sentence_5: %d\n", sizeof(sentence_5));

}


int main() {    
    char null_1 = '\0';
    char null_2 = 0;
    char null_3 = (char)NULL;

    char not_null = '0';

    printf("NULL 문자의 아스키코드값 : %d %d %d\n", null_1, null_2, null_3);
    printf("NOT NULL 문자의 아스키코드값 : %d\n", not_null);

}
    */