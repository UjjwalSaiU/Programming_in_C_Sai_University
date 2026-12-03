#include<stdio.h>
int main(){
    char s[] = "abcdef";
    printf("value of index 0 is %c\n",*s);
    printf("value of index 2 is %c\n",*(s+2));
    return 0;
}