#include<stdio.h>
int main(){
    int n = 5;
    int arr[n];
    printf("Enter elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    printf("Elements of array: ");

    for(int i = 0 ; i < n ; i++){
        printf("%d ",arr[i]);
    }

}