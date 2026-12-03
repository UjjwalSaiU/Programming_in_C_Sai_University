#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
int main(){
    struct node* arr = (struct node*)malloc(5*sizeof(struct node));
    if (arr==NULL){
        printf("Memory allocation failed");
        return 1;
    }
    struct node* ptr = &arr[1]; // same as ptr1
    struct node* ptr1 = (arr + 1); // same as ptr
    printf("address are : %p  and %p \n",ptr,ptr1);
    for (int k = 0 ; k<4; k++){
        arr[k].next = &arr[k+1]; 
    }

    for (int i = 0 ;i<5 ; i++){
        printf("enter the value of index %d : ",i);
        scanf("%d",&arr[i].data);
    }

    for (int j= 0 ; j<5 ; j++){
        printf("%d ",arr[j].data);
    }
    free(arr);
    return 0;
}