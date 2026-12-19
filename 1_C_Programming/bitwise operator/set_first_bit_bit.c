#include<stdio.h>
int main(){
    int num;
    scanf("%d",&num);

    if((num & 1)){
        printf("First bit is already turn on!\n");
    }else{
        printf("First bit is turned off!\n");
        if(num & ~1){
            int k=num&~1;
        printf("Now first bit is turned ON with new number %d\n",k);
        }
    }
}