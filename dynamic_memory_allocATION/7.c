#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct node{
    int prn;
    // struct node* next;
    float cgpa;
    char name[20];
};
void printing(struct node s1){
    printf("name : %s\n",s1.name);
    printf("cgpa : %.2f\n",s1.cgpa);
    printf("PRN : %d\n",s1.prn);
}
int main(){
    struct node m1,m2;
    m1.prn = 1234;
    m1.cgpa = 8.5;
    strcpy(m1.name,"alex");
    m2.prn  = 3456;
    m2.cgpa = 9.5;
    strcpy(m2.name,"alice");
    printing(m1);
    printing(m2);
    return 0;
}