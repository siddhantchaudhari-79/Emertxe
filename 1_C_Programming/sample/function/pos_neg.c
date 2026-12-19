#include<stdio.h>
int check(int num);

int main(){
    
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);

    if(n==0){
        printf("It is %d",n);
        return 0;
    }
    
    int flag = check(n);
    
    if(flag==1){
        printf("%d is positive",n);
    }else{
        printf("%d is negative",n);
    }
    
    return 0;
}
int check(int num){
    if(num>0){
        
        return 1;
    }else{
        return 0;
    }
    
}