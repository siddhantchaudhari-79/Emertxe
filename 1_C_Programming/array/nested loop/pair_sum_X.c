#include<stdio.h>
int main(){
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter arrya elements:");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }

    int k = 1;
    int count=0;
    for(int i = 0 ; i < n ; i++){

        for(int j = i+1 ; j < n ; j++){
            if(arr[i]+arr[j]==10){
            printf("%d.(%d,%d)\n",k,arr[i],arr[j]);
            k++;
            }
        }
        
        
    }


    return 0;
}