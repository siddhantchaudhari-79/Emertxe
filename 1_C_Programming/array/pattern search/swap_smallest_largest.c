#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int temp;
    int smallest=0;
    int largest=0;
    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }
    
    for(int i = 0 ; i <n ; i++){
        if(arr[i]>arr[largest]){
            largest=i;
        }
        if(arr[i]<arr[smallest]){
            smallest=i;
        }
    }
    temp=arr[smallest];
    arr[smallest]=arr[largest];
    arr[largest]=temp;
 
    for(int i = 0 ; i <n ; i++){
        printf("%d",arr[i]);
    }
}