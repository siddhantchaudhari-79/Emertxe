#include <stdio.h>

int main()
{
    //Write logic to check the given number is prime or not
    int num;
   // printf("Enter a number:");
    scanf("%d",&num);
    if(num<0){
        printf("Invalid input");
        return 0;
    }
    int flag=0;
    for(int i = 2 ; i < num ; i++){
        if(num%i==0){
            flag=1;
            break;
        }
        if(flag==1)
        break;
    }
    
    if(flag==1){
        printf("%d is not a prime number",num);
    }else{
        printf("%d is a prime number",num);
    }
}