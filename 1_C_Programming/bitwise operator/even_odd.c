#include<stdio.h>
int main(){
    int a;
    printf("Enter a number :");
    scanf("%d",&a);

    if(a & 1){
        printf("%d is ODD",a);
    }else{
        printf("%d is EVEN",a);
    }

    return 0;
}