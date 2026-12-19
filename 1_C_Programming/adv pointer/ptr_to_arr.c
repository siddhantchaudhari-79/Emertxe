#include<stdio.h>

int main(){
    int arr[5]={1,2,3,4,5};
    int (*ptr)[5]=&arr;
    // for(int i = 0;i<5;i++){
    //    ptr[i]=&arr[i];
    // }
    for(int i = 0;i<5;i++){
      printf("%d\n",(*ptr)[i]);
    }
    printf("%p %p",ptr,*ptr+1);
    // int *ptr=NULL;
    // fun(ptr);
    // printf("%d",ptr[0]);
    

}