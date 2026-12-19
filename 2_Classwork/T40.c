#include<stdio.h>
int Product(int a,int b){
    int product = 0;
    for(int i = 1;i<=b;i++){
        product=product+a;
    }
    
    return product;
}
int main(){
    
    int n1,n2;
   // printf("Enter num1 and num2 :");
    scanf("%d%d\n",&n1,&n2);
    int result= Product(n1,n2);
    printf("%d",result);
    
}