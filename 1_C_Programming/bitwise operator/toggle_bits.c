#include<stdio.h>
int main(){
    int a = 10;
    int postion = 2;

   /*int mask = 1 << postion;
    a = a ^ mask;
    printf("%d",a);*/

    // toggle first bit
    a = a^1;
    printf("%d",a);
    return 0;
}