#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char* upper_case(char* sptr){
    int i = 0;
    while(*(sptr+i)!='\0'){
        *(sptr+i) = *(sptr+i)-32;
        i++;
    }
    return sptr;
}
int main(){
    char* s = calloc(10,sizeof(char));
    if (s==NULL){
        printf("Memory allocation failed");
        return 1;
    }
    char s1[] = "abcdef"; // 
    strcpy(s,s1);
    printf("string is %s\n",s);
    s = upper_case(s);
    printf("new string is %s\n",s);

    free(s);
    return 0;
}