#include<stdio.h>
int main(){
    
    int  n ;
    printf("Enter array size: ");
    scanf("%d",&n);
    
    int even = 0;
    int odd = 0;
    
    int arr[n];
    
    printf("Enter array elements: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
        
        if(arr[i]%2==0){
            even++;
        }else{
            odd++;
        }
        
        
    }
    
    printf("Even count: %d\n",even);
    printf("Odd count: %d\n",odd);
}