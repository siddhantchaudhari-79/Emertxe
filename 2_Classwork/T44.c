#include<stdio.h>
int modify(int num){
    int n1; 
    n1=num+5;
    
    return n1;
}
int main(){
    
    int n; 
    printf("Enter the number : ");
    scanf("%d",&n);
    
    int num = modify(n);
    
    printf("After modifying, num is %d",num);
    
    return 0;
}