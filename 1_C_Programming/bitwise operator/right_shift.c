#include<stdio.h>
int main(){
    int num ;
    scanf("%d",&num);
    int one = 1;
    int zero=0;
    printf("%d",num&1);
    for(int i = 0;i <=31 ; i++){
        if((num>>1)&1){
            printf("%d",one);
        }else{
            printf("%d",zero);
        }
        num=num>>1;
    }
}