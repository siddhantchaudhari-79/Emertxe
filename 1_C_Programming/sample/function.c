#include <stdio.h>
int sum(int a,int b){
    return a+b;
}
int sub(int a,int b){
    return a-b;
}
int multiplication(int a,int b){
    return a*b;
}
int divide(int a,int b){
    return a/b;
}
int main(){
    int a,b;
    printf("Enter num1:");
    scanf("%d",&a);
     printf("Enter num2:");
    scanf("%d",&b);

    int result1=sum(a,b);
    printf("Addtion is:%d\n",result1);

     int result2=sub(a,b);
    printf("Subtraction is:%d\n",result2);

     int result3=multiplication(a,b);
    printf("Multiplication is:%d\n",result3);

     int result4=divide(a,b);
    printf("Division is:%d\n",result4);

    return 0;
}