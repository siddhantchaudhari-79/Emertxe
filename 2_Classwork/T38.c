#include<stdio.h>
int main(){
    int n;
    printf("Enter array:");
    scanf("%d",&n);
    int arr[n];
    int flag = 0;
    
    printf("Enter array elements: ");
    for(int i = 0 ; i < n ;i++){
    
    scanf("%d",&arr[i]);
    }
    
    int search;
    printf("Enter the elements to search: ");
    scanf("%d\n",&search);
    
    for(int j = 0 ; j < n ; j++ ){
        
        if(arr[j]==search){
            flag=1;
            break;
        }
    }
    if(flag==1){
        printf("Element Found\n");
    }else{
        printf("Not Found\n");
    }
    
    return 0;
}