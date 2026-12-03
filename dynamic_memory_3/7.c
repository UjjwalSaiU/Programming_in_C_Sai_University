#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr = (int*)malloc(20);
    ptr = realloc(ptr,40);

    return 0;
}