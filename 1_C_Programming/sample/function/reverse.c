#include <stdio.h>
#include <stdbool.h>

int reversed(int a){
    int num = 0;
    while(a!=0){
       num=num*10+a%10;
       a=a/10;
    }

    return num;
}

int main(){

    int a;
    printf("Enter a number :");
    scanf("%d",&a);
    int b=a;

    int result = reversed(a);
    printf("Reversed number is %d",result);
   

    return 0;
}
