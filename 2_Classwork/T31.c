#include<stdio.h>
int main(){
    int a[5]={10,20,30,40,50};
    printf("%d",a[0]);
    printf("%d",a[2]);
    printf("%d",a[4]);
    a[3]=99;
    
    printf("%d",a[3]);
}