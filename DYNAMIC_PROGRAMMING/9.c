#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};

int main(){
    struct node* sptr = malloc(sizeof(struct node));
    struct node s1;
    s1.data=17;
    sptr->data = 23;
    sptr->next  = &s1;

    printf("%d ",sptr->data);
    printf("%d ",sptr->next->data);
    return 0;
}