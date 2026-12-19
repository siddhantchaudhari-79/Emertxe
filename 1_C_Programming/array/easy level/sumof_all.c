#include<stdio.h>
int main(){
    int n = 5;
    int arr[n];
    printf("Enter elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    int sum = 0;
    printf("Elements of array: ");

    for(int i = 0 ; i < n ; i++){
        sum=sum+arr[i];
    }

    printf("SUM is : %d",sum);
}