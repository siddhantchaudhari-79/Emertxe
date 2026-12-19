#include<stdio.h>
int main(){
    int n;
    printf("Enter array size: ");
    scanf("%d",&n);
    int arr[n];
    int duplicate[n];
    
    printf("Enter array elements: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    
    for(int j = 0 ; j < n ; j++){
        duplicate[j]=arr[j];
    }
    
    printf("Array1 elements: ");
    for(int i = 0; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Array2 elements: ");
    for(int i = 0; i<n ; i++){
        printf("%d ",duplicate[i]);
    }
    
    
}