#include<stdio.h>
int main(){
    int fahrenheit;
    scanf("%d",&fahrenheit);
    float celcius=(fahrenheit-32)*5.0/9;
    printf("%f",celcius);
    return 0;
}