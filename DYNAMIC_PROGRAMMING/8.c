#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr = (int*)malloc(4);
    ptr[0] = 1;
    ptr[1] = 2;
    // ptr = realloc(ptr,20);
    ptr[2] = 4;
    ptr[3] = 5;
    ptr[4] = 45;
    ptr[5] = 55;
    for (int i=0 ;i<6;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
    return 0;
}