#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node* next;
};
int main(){
    struct node s1,s2;
    s1.data = 45;
    
    s2.data = 55;
    s1.next = &s2;
    printf("the value of s2 data through s1 is %d ",s1.next->data);
    return 0;
}