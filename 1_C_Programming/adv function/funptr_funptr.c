#include <stdio.h>

int add(int num1, int num2){
    return num1 + num2;
}
int sub(int num1, int num2){
    return num1 - num2;
}
int oper(int (*f)(int, int), int a, int b){
    return f(a, b);
}
int main(void){
    printf("%d\n", oper(add, 10, 5));
    printf("%d\n", oper(sub, 10, 5));

    return 0;
}