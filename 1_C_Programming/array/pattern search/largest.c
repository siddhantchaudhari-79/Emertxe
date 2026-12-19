#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);

    int arr[n];
    for(int i = 0 ; i<n; i++){
        scanf("%d",&arr[i]);
    }

    int largest = 0;
    int sec_large;
    for(int i = 0 ; i < n ;i++){
        if(largest>arr[i]){
            largest=arr[i];
            sec_large=largest;
        }else if(largest>arr[i]&&arr[i]<sec_large){
            sec_large=arr[i];
        }
    }
   /* int largest=arr[0];
    int second = arr[0];
    int third;
    for(int i = 0 ; i<n; i++){
    
            if(arr[i]>largest){
                third=second;
                second=largest;
                largest=arr[i];
                
            }else if(arr[i]>second&&arr[i]<largest){
                third=second;
                second=arr[i];
            }else if(arr[i]>third&& arr[i]<second){
                third=arr[i];
            }
        
        }*/
        printf("%d",sec_large);
}
