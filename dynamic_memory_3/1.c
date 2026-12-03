#include<stdio.h>
#include<stdlib.h>
void printing(int* arr1 , int size){
    for (int i=0 ; i<size ;i++){
        printf("%d ",arr1[i]);
    }
}
int main(){
    int* arr = (int*)malloc(3*sizeof(int)); // size array is 3
    if (arr==NULL){
        printf("MEMORY ALLOCATION FAILED ");
        return 1;
    }
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 5;
    printing(arr,3);
    arr = (int*)realloc(arr,6*sizeof(int));// size changed to 6
        if (arr==NULL){
        printf("MEMORY ALLOCATION FAILED ");
        return 1;
    }
    arr[3] = 45;
    arr[4] = 55;
    arr[5] = 65;
    printf("\n");
    printing(arr,6);
    free(arr);
    return 0;

}