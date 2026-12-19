#include<stdio.h>
void print_arr(int *arr,int numSize){
    int sum = 0;
    for(int i = 0 ; i < numSize ; i++){
        printf("%d ",*(arr+i));
    }
   /* printf("\n");
    for(int i = numSize-1 ; i >=0 ; i--){
        printf("%d ",*(arr+i));
    }*/

}
int main(){
    int arr[5]={1,2,3,4,5};
    print_arr(arr,5);
}