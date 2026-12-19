#include<stdio.h>
int main(){
    int n ;
    printf("Enter a limit:");
    scanf("%d",&n);
    
    int i = 2;
    while(i<=n){
        int count = 0;
        for(int j = 1 ; j <= i/2 ; j++){
            
            if(i%j==0){
                count++;
            }
        }
            if(count==1){
                printf("%d, ",i);
            }
            
            i++;
        }
 }
