#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(int i=0 ; i<n;i++){
        scanf("%d",&arr[i]);
    }
    

    int at_index;
    printf("Enter index:");
    scanf("%d",&at_index);

    for(int i =at_index;i<n;i++){
        int next;
        if(i<n-1){
            
            arr[i]=arr[i+1];
        }else{
            arr[i]=0;
        }
    }
    
    for(int i=0 ; i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}