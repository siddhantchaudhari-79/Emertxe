#include<stdio.h>
int main(){
    int set_count = 0;
    int clear_count=0;
    int num;
    printf("Enter the number :");
    scanf("%d",&num);

   /*while(num!=0){
        if(num&1){
            set_count++;
        }else{
            clear_count++;
        }
        num = num >> 1;
    }*/

    for(int i = 0 ; i <= 7 ; i++){
         int mask = 1 << i;
        if(num&mask){
            set_count++;
        }else{
            clear_count++;
        }

    }

    printf("SET bits : %d\n",set_count);
    printf("CLEAR bits : %d\n",clear_count);
}