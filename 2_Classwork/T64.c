#include<stdio.h>
int main(){
    int num;
    int pos;
    
    printf("Enter the number :");
    scanf("%d",&num);
    
    printf("Enter the number of shifts to perform :");
    scanf("%d",&pos);
    
    int right = num>>pos;
    int left = num<<pos;
    printf("After shifting to the right,the output is :%d\n",right);
    printf("After shifting to the left,the output is :%d",left);
}