#include<stdio.h>
int main(){
    int arr[5]={5,4,3,2,1};

    int temp;
    int n =5;
    for(int i = n-1 ; i>= 0 ;i--){
        if(i==n-1){
            temp=arr[i];
        }else{
            arr[i+1]=arr[i];
        }

        if(i==0){
            arr[i]=temp;
        }
    }
    for(int i = 0 ; i<5;i++){

        printf("%d",arr[i]);
    }
}