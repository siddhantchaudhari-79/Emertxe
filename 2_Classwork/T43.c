#include<stdio.h>
int check(int num){
    if(num%2==0){
        int even = 0;
        return even;
    }else{
        int odd = 1;
        return odd;
    }
    
    return 0;
    
}
int main(){
    
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    int flag = check(n);
    
    if(flag==0){
        printf("%d is even",n);
    }else{
        printf("%d is odd",n);
    }
    
    return 0;
}