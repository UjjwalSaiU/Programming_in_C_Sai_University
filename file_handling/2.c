#include<stdio.h>
int main(){
    FILE *fp;
    int x;
    fp = fopen("sec.txt","r");
    if (fp ==NULL){
        printf("ERROR OCCURED ");
        return 1;
    }
    // printf("hello");
    while(fscanf(fp,"%d",&x)==1){
        printf("%d",x);
    }
    fclose(fp);
    return 0;
}