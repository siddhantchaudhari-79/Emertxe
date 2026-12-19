#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];

    for(int i = 0 ; i <= n ; i++){
        scanf("%d",arr[i]);
    }

    int smallest=arr[0];
    int sec_smallest ;
    for(int i = 1 ; i <= n ; i++){
        if(arr[i]<smallest){
            sec_smallest=smallest;
            smallest=arr[i];

        }else if(arr[i]<sec_smallest&&arr[i]>smallest){
            sec_smallest=arr[i];
        }
    }
    printf("%d",sec_smallest);
}