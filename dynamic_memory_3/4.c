#include<stdio.h>
struct node{
    int data;
    // struct node* next;
    int id;
};
int main(){
    struct node s[5];
    s[0].data = 10;
    s[0].id = 1;
    s[1].data = 20;
    s[1].id = 2;
    s[2].data = 30;
    s[2].id = 3;
    s[3].data = 40;
    s[3].id = 4;
    s[4].data = 50;
    s[4].id = 5;
    for (int i = 0 ; i<5 ;i++){
        printf("data : %d and id : %d\n",s[i].data,s[i].id);
    }

    return 0;
}