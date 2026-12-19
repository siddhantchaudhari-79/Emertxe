#include <stdio.h>
int main(){
    
    int n,rev;
   // printf("Enter a number: ");
    scanf("%d",&n);
    rev =0;
    if(n>=0){
    for(int i = 1; n>0;i++){
        rev=rev*10+n%10;
        n=n/10;
        
    }   
    printf("Reversed number is %d",rev);

        
    }else{
        printf("Please enter a positive integer");
    }
    
    return 0;
}