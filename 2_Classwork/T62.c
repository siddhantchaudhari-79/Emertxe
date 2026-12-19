#include<stdio.h>
int main(){
    int a=-5,b=25,c=-112,d=0xAB,e=-1,f=0;
    printf("%d %d %d %d %d %d\n",~a,~b,~c,~d,~e,~f);
    printf("%X %X %X %X %X %X\n",~a,~b,~c,~d,~e,~f);
}