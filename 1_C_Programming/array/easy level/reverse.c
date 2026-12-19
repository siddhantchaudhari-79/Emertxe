#include<stdio.h>
int main(){
    int n = 5;
    int arr[n];
    printf("Enter elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    printf("Reversed of array: ");

    for(int i = n-1 ; i >= 0 ; i--){
        printf("%d ",arr[i]);
    }

}