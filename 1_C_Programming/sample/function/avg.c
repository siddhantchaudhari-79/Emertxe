#include<stdio.h>

float maximum(int a,int b,int c){
    float sum= a+b+c;
    float val = sum/3.0;
   return val;
}

int main(){

    int a,b,c;
    printf("Enter three numbers:");
    scanf("%d%d%d",&a,&b,&c);

    float result=maximum(a,b,c);
    printf("Maximum number is %f",result);

    return 0;
}