#include<stdio.h>
int check_prime(int n){
    int count=0;
    for(int i = 2 ;i < n/2 ; i++){
        if(n%i==0){
            count++;
        }
    }
    return count;
}
int main(){
    
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    int result = check_prime(n);
    if(result == 0){
        printf("%d is a prime number",n);
    }else{
        printf("%d is not a prime number",n);
    }
    
    return 0;
    
}