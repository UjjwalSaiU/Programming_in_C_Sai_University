#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
    char* s = calloc(10,sizeof(char));
    if (s==NULL){
        printf("Memory allocation failed");
        return 1;
    }
    // printf("enter a string ");
    // fgets(s,sizeof(s),stdin);
    char s1[] = "abcdef"; // 
    strcpy(s,s1);
    printf("string is %s",s);
    free(s);
    return 0;
}