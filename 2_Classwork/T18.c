#include<stdio.h>

int main(){
    char opt;
    int n1,n2;
    scanf("%d %c %d",&n1,&opt,&n2);
    
    switch(opt){
        
        case '+':printf("%d",n1+n2);
        break;
        case '-':printf("%d",n1-n2);
        break;
        case '*':printf("%d",n1*n2);
        break;
        case '/':printf("%d",n1/n2);
        break;
        default:printf("Invalid operation!");
    }
    
    return 0;
}