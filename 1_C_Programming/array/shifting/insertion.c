#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n+1];
    int count=0;
    printf("Enter array elements:");
    for(int i=0 ; i<n;i++){
        scanf("%d",&arr[i]);
        count++;
    }
    
    int temp;

    int inser_num;
    printf("Enter number want to insert:");
    scanf("%d",&inser_num);

    int at_index;
    printf("Enter index:");
    scanf("%d",&at_index);

    temp=inser_num;
    for(int i =at_index;i<=count;i++){
        int next;
        
        if (i < count) {
            int next = arr[i];
            arr[i] = temp;
            temp = next;
         } else {
            arr[i] = temp;
        }
    }
    
    for(int i=0 ; i<n+1;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}