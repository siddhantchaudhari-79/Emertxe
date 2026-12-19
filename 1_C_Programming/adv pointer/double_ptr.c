#include<stdio.h>
int main(){
    int x=10;
    int *ptr=&x;
    int **ptr1=&ptr;
    printf("%d",**ptr1);
    printf("%d",*ptr);

}