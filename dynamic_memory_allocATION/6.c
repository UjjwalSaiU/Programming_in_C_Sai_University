#include<stdio.h>
#include<stdlib.h>
void printing(int* a , int size){
    for(int i = 0 ; i<size ; i++){
        printf("%d ",a[i]);
    } 
}
int* all_negative(int* b,int size){
    for(int i = 0 ; i<size ;i++){
        b[i]= -b[i];
    }
    return b;
}
int main(){
    int* aptr = (int*)malloc(5*sizeof(int));
    for (int i = 0 ; i<5 ;i++){
        printf("Enter the value of index %d ",i);
        scanf("%d",&aptr[i]);
    }
    printing(aptr,5);
    aptr = all_negative(aptr,5);
    printf("\n");
    printing(aptr,5);
    return 0;
}