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
        if(arr[i]%2!=0)
        continue;

        for(int j = 0;j<n-i-1;j++){
        
            if(arr[j]%2==0){
            if(arr[i]>arr[j] && j>i){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }else{
            continue;
        }
        }
    }

    for(int i = 0;i<n;i++){
        printf("%d",arr[i]);
    }

    return 0;
}
