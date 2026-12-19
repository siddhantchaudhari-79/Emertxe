#include<stdio.h>
#include<stdlib.h>
int ascending(const void *a,const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;
    if(x<y) return -1;
    if(x>y) return 1;
}
int descending(const void *a,const void *b){
    int x = *(const int *)a;
    int y = *(const int *)b;
    if(x<y) return 1;
    if(x>y) return -1;
}
int main(){
    int arr[7]={5,6,8,3,2,1,7};
    int size=7;

    printf("Ascending array :");
    qsort(&arr,size,sizeof(arr[0]),ascending);
    for(int i = 0 ; i < size ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
    printf("Descending array :");
    qsort(&arr,size,sizeof(arr[0]),descending);
     for(int i = 0 ; i < size ; i++){
        printf("%d ",arr[i]);
    }
}