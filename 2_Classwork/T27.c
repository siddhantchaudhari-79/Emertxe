#include<stdio.h>
int main(){
    
    int n = 125;
    while(n>100){
    if(n%2!=0){
        if(n>100){
            if(n<150){
                n=n-5;
            }
        }
    }else{
        printf("Use break!");
        break;
    }
    
    }
    
}