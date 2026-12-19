#include <stdio.h>
int add(int num1, int num2){
    return num1 + num2;
}
int main(void){
    int (*fptr)(int, int);
    fptr = add;
    printf("%d\n", fptr(2, 4));
    printf("%d\n", (*fptr)(2, 4));
    printf("%p\n",add);
    printf("%p\n",fptr);
    printf("%p\n",&fptr);
    return 0;
}