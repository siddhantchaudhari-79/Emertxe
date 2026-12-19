#include<stdio.h>
int main(){
    float far;
    printf("Enter temp in fahrenheit : ");
    scanf("%f   ",&far);
    printf("Celcius : %f",(far-32)*5/9);
    return 0;
    
}