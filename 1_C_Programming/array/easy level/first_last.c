#include<stdio.h>
int main(){
    int n ;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    

    for(int i = 0 ; i < n ; i++){
    if(i==0){
        printf("First element is:");
         printf("%d\n",arr[i]);
    }else if(i==n-1){
        printf("Last element is:");
        printf("%d\n",arr[i]);
    }else{

    }

  }
}