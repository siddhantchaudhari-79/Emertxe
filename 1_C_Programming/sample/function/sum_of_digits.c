#include <stdio.h>
#include <stdbool.h>

int sum_digit(int a){
    int num = 0;
    int sum = 0;
    while(a!=0){
       sum=sum+a%10;
       a=a/10;
    }

    return sum;
}

int main(){

    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    int b=a;

    int result = sum_digit(a);
    printf("Digit sum is %d",result);
   

    return 0;
}
