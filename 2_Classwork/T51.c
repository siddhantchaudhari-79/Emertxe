#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    
    printf(" Array's elements are\n");
    int *ptr=arr;
    for(int i = 0 ; i <5 ;i++){
        //int *ptr = &arr[i];
        printf("%d\n",*(ptr+i));
        
    }
}