#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    for(int i = 0 ; i<n; i++){
        scanf("%d",&arr[i]);
    }

    int first_occur;
    for(int i = 0 ; i<n; i++){
        for(int j = i+1; j<n ; j++ ){
            if(arr[i]==arr[j]){
                first_occur=j;
                break;
            }
        }
    }

    printf("%d",first_occur);
}