#include<stdio.h>
int main(){
    int arr[]={7,8,8,9,7}; 
    int result = 0;
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0 ; i < n ; i++){
        result = result ^ arr[i];
    }
    printf("%d",result);
}