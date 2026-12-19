#include <stdio.h>
#include <stdbool.h>

int is_palindrome(int a){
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

    int result = is_palindrome(a);
    if(result==b){
        printf("It is palindrome");
    }else{
        printf("It is not a palindrome");

    }

    return 0;
}
