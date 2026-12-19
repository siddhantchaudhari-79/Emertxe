#include<stdio.h>

int maximum(int a,int b,int c){
    int largest = 0;
    if(a>b && a>c){
        largest=a;
    }else if(b>c){
        largest=b;
    }else{
        largest=c;
    }
    return largest;
}

int main(){

    int a,b,c;
    printf("Enter three numbers:");
    scanf("%d%d%d",&a,&b,&c);

    int result=maximum(a,b,c);
    printf("Maximum number is %d",result);

    return 0;
}