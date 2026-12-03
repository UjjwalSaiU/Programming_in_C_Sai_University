#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr = calloc(10,sizeof(int));
    if (ptr == NULL){
        printf("memory allocation failed");
        return 1;
    }
    printf("%p\n",ptr);
    printf("%p\n",(ptr+1));
    for (int i = 0 ; i<10;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
    return 0;
}