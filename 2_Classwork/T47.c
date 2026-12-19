#include<stdio.h>
int main(){
    double a;
    printf("Enter the age:");
    scanf("%lf",&a);
    
    double *ptr=&a;
    *ptr=a+20;
    printf("Age after increasing by 20 is %.1lf",a);
}