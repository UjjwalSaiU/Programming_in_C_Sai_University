#include<stdio.h>
#include<stdlib.h>
struct data{
    int num;
    float rank;
};
void printing(struct data s2){
    printf("num value is %d and rank is %.2f \n",s2.num,s2.rank);
}
void change_value(struct data s1){
    s1.num = 20;
    s1.rank = 23.5;
}
void change_value_pointer(struct data* s1){
    s1->num  = 22;
    s1->rank  = 5.6;
}
int main(){
    struct data s;
    s.num  = 30;
    s.rank  = 40.6;
    printing(s);
    // change_value(s);
    change_value_pointer(&s);
    printing(s);
    
    return 0;
}