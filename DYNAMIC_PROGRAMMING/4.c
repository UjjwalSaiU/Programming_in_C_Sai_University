#include<stdio.h>
#include<stdlib.h>
char* change_to_uppercase(char* s){
    static char arr[10];
    // printf("string is %s",s);
    int i = 0;
    while(i<6){
        arr[i] = s[i]-32;
        i++;
    }
    // arr[i] = '\0';
    // printf("new string is %s",arr);
    return arr;
}
int main(){
    char* sptr;
    sptr = calloc(10,sizeof(char));
    if (sptr==NULL){
        printf("memory allocation failed ");
        return 1;
    }
    sptr = "uvwxyz";
    printf("string value is %s\n",sptr);
    sptr = change_to_uppercase(sptr);
        printf("string value is %s\n",sptr);

    free(sptr);
    return 0;
}