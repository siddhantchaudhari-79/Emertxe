#include <stdio.h>

int factorial(int a){
    int fact=1;
    for(int i = a ;i>=1;i--){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int fact = factorial(n);
    printf("Factorial is %d",fact);
    return 0;
}