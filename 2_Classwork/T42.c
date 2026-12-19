#include<stdio.h>
float convert(int fahrenheit){
    float value =(fahrenheit-32)*5/9.0;
    return value;
}
int main(){
    
    int fahrenheit;
    float celcius;
   // printf("Enter temperature in fahrenheit: ");
    scanf("%d",&fahrenheit);
    
    celcius = convert(fahrenheit);
    
    printf("%f",celcius);
    
    return 0;
    
}