#include<stdio.h>
int main(){
    int n ;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements of array: ");
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    int pos= 0;
    int neg=0;
    int zero = 0;

    for(int i = 0 ; i < n ; i++){
        if(arr[i]>0){
            pos++;
        }else if(arr[i]<0){
            neg++;
        }else{
            zero++;
        }
    }

    printf("Positive count is : %d\n",pos);
    printf("Negative count is : %d\n",neg);
    printf("Zero count is : %d\n",zero);

}