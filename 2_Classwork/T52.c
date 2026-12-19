#include<stdio.h>
void print_arr(int numSize,int *arr){
    int *ptr=arr;
    for(int i=0;i<numSize;i++){
        printf("%d\n",*(ptr+i));
    }
}
int main(){
    int arr[5]={10,20,30,40,50};
    int numSize = 5;
    print_arr(numSize,arr);
}