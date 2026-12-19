#include<stdio.h>
int main(){
    int n ;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    int temp;

    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    for(int i = 0;i<n-1;i++){
        for(int j = 0;j<n-i-1;j++){
        
            if(arr[j+1]>arr[j]){
                temp=arr[j+1];
                arr[j+1]=arr[j];
                arr[j]=temp;
            }
        }
    }

    for(int i = 0;i<n;i++){
        printf("%d",arr[i]);
    }

    return 0;
}
