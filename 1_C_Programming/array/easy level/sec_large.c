#include <stdio.h>

int sec_largest(int [], int);

int main()
{
    int size, ret;
    
    //Read size from the user
  //  printf("Enter the size of the array :");
    scanf("%d", &size);
    
    int arr[size];
    for(int i = 0 ; i <size ; i++){
        scanf("%d",&arr[i]);
    }
    //Read elements into the array
    
    //funtion call
    ret = sec_largest(arr, size);
    
    printf("Second largest element of the array is %d\n", ret);
}
int sec_largest(int arr[], int num){
    int large=arr[0];
    int second=0;
    for(int i=0 ; i <num ; i++){
        if(arr[i]<large && arr[i]>second){
            second=arr[i];
        }else{
            large=second;
            second=large;
        }
    }
    
    
    return second;
    
}