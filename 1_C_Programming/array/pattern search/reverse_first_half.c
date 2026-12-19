#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
   // int temp;
    int left=0;
    
    int right=n/2-1;
    if(n%2==0){
        right=n/2-1;
    }else{
        right=n/2;
    }

    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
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
        printf("%d ",arr[i]);
    }
    
}