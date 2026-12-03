#include<stdio.h>
#include<stdlib.h>
int main(){
    float* ptr = (float*)malloc(6*sizeof(float));
    // float* ptr = (float*)calloc(6,sizeof(float));
    if (ptr == NULL){
        printf("memory allocation failed ");
        return 1;
    }
    for(int i = 0 ; i<6 ; i++){
        printf("enter element number %d ",i);
        scanf("%f",&ptr[i]);
    }
    for (int j = 0 ; j<6 ; j++){
        printf("%.2f ",ptr[j]);
    }
    free(ptr);
    return 0;
}