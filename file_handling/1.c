#include<stdio.h>
int main(){
    FILE *fp;
    int marks = 23;
    fp = fopen("first.txt","w");
    if (fp ==NULL){
        printf("Error ");
        return 1;
    }
    fprintf(fp,"my name is abcde\n");
    fprintf(fp,"my mid term marks are %d ",marks);
    fclose(fp);
    return 0;
}