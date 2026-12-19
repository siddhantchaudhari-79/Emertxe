#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    printf("Enter value of k:");
    int k;
    scanf("%d",&k);
    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0 ; i <n ; i++){
        printf("%d ",arr[i]*k);
    }
    return 0;
}