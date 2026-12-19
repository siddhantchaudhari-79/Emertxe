#include<stdio.h>
int main(){
    
    int n;
    printf("Enter the score: ");
    scanf("%d",&n);
    
    if(n>=90 && n<=100){
        printf("Your grade is A");
    }else if(n<=89 && n>=80){
        printf("Your grade is B");
    }else if(n<=79 && n>=70){
        printf("Your grade is c");
    }else if(n<=69 && n>= 60){
        printf("Your grade is D");
    }else{
        printf(" Your grade is F");
    }
    
    return 0;
}