#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node* next;
};
int main(){
    struct node* nptr = (struct node*)malloc(sizeof(struct node));//dynamic
    nptr->data = 23;
    printf("data of nptr is %d",nptr->data);
    struct node s1; // static
    s1.data = 34;
    nptr->next = &s1;
    printf("nptr's data is %d\n",nptr->data);
    printf("nptr's next's address %d\n",nptr->next->data);
    free(nptr);
    return 0;
}