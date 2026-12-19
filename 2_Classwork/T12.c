#include<stdio.h>
int main(){
    int n;
    printf("Enter the hour(0-23): ");
    scanf("%d",&n);
    
    if(n>=5 && n<= 11){
        printf("Good morning!");
    }else if(n>=12 && n<=15){
        printf("Good afternoon!");
    }else if(n>=16 && n<=21){
        printf("Good evening!");
    }else if(n==22 || n==23  || n==1 || n==2 || n==3 || n==4){
        printf("Good night!");
    }else if(n>23) {
        printf("Invalid hour!");
    }
    return 0;
}