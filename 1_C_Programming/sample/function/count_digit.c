#include <stdio.h>
#include <stdbool.h>

int count_digit(int a){
    int num = 0;
    int count = 0;
    while(a!=0){
       num=num*10+a%10;
       a=a/10;
       count++;
    }

    return count;
}

int main(){

    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    int b=a;

    int result = count_digit(a);
    printf("Digit count  is %d",result);
   

    return 0;
}
