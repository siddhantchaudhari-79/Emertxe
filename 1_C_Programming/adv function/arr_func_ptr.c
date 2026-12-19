#include <stdio.h>

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int mul(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}

int main(void){
    int (*fptr[4])(int, int) = {add,sub,mul,divide};

    int a = 20;
    int b = 5;

    printf("Addition = %d\n", fptr[0](a, b));
    printf("Subtraction = %d\n", fptr[1](a, b));
    printf("Multiplication = %d\n", fptr[2](a, b));
    printf("Division = %d\n", fptr[3](a, b));

    return 0;
}