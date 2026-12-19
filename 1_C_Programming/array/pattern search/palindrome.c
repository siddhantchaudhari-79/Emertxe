#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int count= 0;
    int copy[n];
   // int temp;
    int left=0;
    int right=n;

    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
        copy[i]=arr[i];
    }
    while(left<right){
        int temp = arr[left];
        arr[left]=arr[right];
        arr[right]=temp;
        left++;
        right--;
    }
   /* for(int i = 0 ; i<n/2 ; i++){
        temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    }*/
     for(int i = 0 ; i <n ; i++){
        if(arr[i]==copy[i]){
            count++;
        }
    }
    if(count==n){
        printf("Array is palindrome.");
    }else{
                printf("Array is  not palindrome.");

    }
}