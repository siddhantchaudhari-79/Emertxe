#include<stdio.h>

int is_prime(int a){
    int val = 0;
    int count = 0;
    for(int i = 2 ; i <a/2 ; i++){
        if(a%i==0){
            int val = 1;
            return val;
        }
    }
    

    return val;
}

int main(){

    int a;
    int flag = 0;
    printf("Enter three numbers:");
    scanf("%d",&a);

    if(a==1){
        printf("%d is neither prime or cosecutive",a);
        return 0;
    }

    int result=is_prime(a);
    if(result==1){
        printf("%d is not prime",a);
    }else{
        printf("%d is prime",a);

    }

    return 0;
}