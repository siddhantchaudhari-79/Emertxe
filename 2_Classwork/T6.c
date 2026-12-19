#include <stdio.h>
int main(){
    float principal_amt,rate,time;
    scanf("%f%f%f",&principal_amt,&rate,&time);
    printf("Simple Interest = %g",((principal_amt*rate*time)/100)     );
    
    return 0;
}