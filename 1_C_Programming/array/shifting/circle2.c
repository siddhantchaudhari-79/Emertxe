#include<stdio.h>
int main(){
    int arr[5]={5,4,3,2,1};

    int temp;
    int n =5;
    for(int i = 0 ; i<n ;i++){
        if(i==0){
            temp=arr[i];
            arr[i]=arr[i+1];
        }else{
            arr[i]=arr[i+1];
        }

        if(i==n-1){
            arr[i]=temp;
        }
    }
    for(int i = 0 ; i<5;i++){

        printf("%d",arr[i]);
    }
}