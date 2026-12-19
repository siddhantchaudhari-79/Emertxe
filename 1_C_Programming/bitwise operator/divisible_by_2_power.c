#include<stdio.h>
int main(){
    int num;
    int divisor;
    printf("Enter number : ");
    scanf("%d",&num);
    // printf("Enter divisor : ");
    // scanf("%d",&divisor);

   /*if((num & (divisor-1))==0){
        printf("It is divisible by the %d",divisor);
    }else{
         printf("It is not divisible by the %d",divisor);
    }*/

    // you want to grow your number by power of 2 => n<<1

    /*for(int i = 0 ; i <=7 ; i++){
        num = num<<1;
        printf("%d",num);
    }*/

    // you want to reduce your number by power of 2 =>  n>>1
     for(int i = 0 ; i <=7 ; i++){
        num = num>>1;
        printf("%d",num);
    }

}