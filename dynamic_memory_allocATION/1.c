#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    int* aptr = (int*)malloc(6*sizeof(int));
    if (aptr==NULL){
        printf("memory allocation failed");
        return 1;
    }
    aptr[0] = 2;
    aptr[1] = 3;
    aptr[2] = 4;
    aptr[3] = 5;
    for(int i =0 ; i<4 ;i++){
        printf("%d ",aptr[i]);
    }
    free(aptr);
    return 0;
}