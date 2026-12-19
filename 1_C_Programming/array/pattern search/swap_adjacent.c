#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
   // int temp;

   int temp;
    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }
    int left = 0;
    int right = 1;
    while(right<n){
        
        temp=arr[left];
        arr[left]=arr[right];
        arr[right]=temp;
        left+=2;
        right+=2;
        
    }
   
     for(int i = 0 ; i <n ; i++){
        printf("%d",arr[i]);
    }
    
}