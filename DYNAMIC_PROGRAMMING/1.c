#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr = (int*)malloc(5*sizeof(int)); //dynamic // ptr hold the address of first index
    int arr[5]; // static // arr->address of first index
    if (ptr==NULL){
        printf("memory allocation failed");
        return 1; // some error
    }
    printf("%p\n",ptr);
    printf("%p\n",(ptr+3));
    // ptr[0] = 12;
    // ptr[1] = 23;
    // ptr[2] = 43;
    // ptr[3] = 56;
    // ptr[4] = 60; 
    for(int i = 4 ; i>-2 ;i--){
        printf("%d ",ptr[i]);
    }
    free(ptr); // releasing the memory allocation
     return 0;
}