#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    int* ptr = malloc(20);
    char* s = malloc(20);
    // sprintf(s,"ujjwal verma");
    strcpy(s,"ujjwal verma");
    s[1] = 'U';
    s[0]='j';
    printf("new string is %s",s);
    return 0;
}