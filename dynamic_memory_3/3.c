#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node* next;
};
int main(){
    struct node* sptr;
    struct node s1;
    sptr = &s1;
    // One of the way using variable
    s1.data = 23;
    s1.next  =NULL;
    // 2nd way using pointer variable
    sptr->data= 34;
    sptr->next = NULL;
    printf("the value of s1's data is %d \n",s1.data);
    printf("the value of s1's data using arrow %d\n",sptr->data);
    return 0;
}