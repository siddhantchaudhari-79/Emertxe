#include<stdio.h>
int main(){
    
    int size;
    int arr[size];
    printf("Enter array size: ");
    scanf("%d",&size);
    
    for(int i = 0 ; i<size ; i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i = 0 ; i<size ; i++){
        printf("%d",arr[i]);
    }
}