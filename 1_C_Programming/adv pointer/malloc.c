#include<stdio.h>
#include<stdlib.h>
int main(){
    // int *ptr = malloc(5 * sizeof(int));
    // char *ptr1 = malloc(10 * sizeof(char));
    // float *ptr2 = malloc(5 * sizeof(float));
    // double *ptr3 = malloc(5 * sizeof(double));
    // if(ptr==NULL){
    //     return 0;
    // }
    // if(ptr1==NULL){
    //     return 0;
    // }
    // if(ptr2==NULL){
    //     return 0;
    // }
    // if(ptr3==NULL){
    //     return 0;
    // }
    // for(int i = 0 ; i < 5 ;i++){
    //     scanf("%d",ptr+i);
    // }
    // for(int i = 0 ; i < 5 ;i++){
    //     printf("%d\n",ptr[i]);
    // }

    // for(int i = 0 ; i < 5 ;i++){
    //     scanf("%c",ptr1+i);
    // }
    // for(int i = 0 ; i < 5 ;i++){
    //     printf("%c\n",ptr1[i]);
    // }

    // for(int i = 0 ; i < 5 ;i++){
    //     scanf("%f",ptr2+i);
    // }
    // for(int i = 0 ; i < 5 ;i++){
    //     printf("%f\n",ptr2[i]);
    // }

    // for(int i = 0 ; i < 5 ;i++){
    //     scanf("%lf",ptr3+i);
    // }
    // for(int i = 0 ; i < 5 ;i++){
    //     printf("%lf\n",ptr3[i]);
    // }
    // free(ptr2);
    // free(ptr3);
    int str[]={1,2,3,4,5};
    int *ptr=NULL;
    free(str);
    return 0;
}