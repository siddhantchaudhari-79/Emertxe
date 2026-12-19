#include <stdio.h> 
int foo(int n){
    static int i=20;
    i=30;
    return i;
}
int main() { 
    static int x = 10;
    x=foo(x);
    printf("x %d",x);
}