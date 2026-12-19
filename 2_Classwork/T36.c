#include<stdio.h>
int main(){
    
    int n;
    printf("Enter array size: ");
    scanf("%d",&n);
    int arr[n];
    int odd[n];
    int even[n];
    int j = 0;
    int k = 0;
    
    printf("Enter array elements: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
        
        if(arr[i]%2==0){
            even[j]=arr[i];
            j++;
        }else{
            odd[k]=arr[i];
            k++;
        }
    
    }
    printf("\n");
    
    printf("Odd array elements: ");
    for(int i= 0 ; i < k ; i++ ){
        printf("%d ",odd[i]);
    }
    printf("\n");
    
    printf("Even array elements: ");
    for(int i= 0 ; i < j ; i++ ){
        printf("%d ",even[i]);
    }
}