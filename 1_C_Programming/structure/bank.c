#include<stdio.h>
struct student{char name[20];char phone[11];char address[50];};
void scan(struct student arr[],int size){
      for(int i = 0 ; i < size ; i++){
        scanf("%19s %10s %49s",arr[i].name,arr[i].phone,arr[i].address);
    }
}
void print(struct student arr[],int size){
    for(int i = 0 ; i < size; i++){
        printf("Info of student %d",i+1);
        printf("%s %s %s\n",arr[i].name,arr[i].phone,arr[i].address);
    }
}
struct student arr[3];
int main(){
    int size;
    printf("Enter the number of student:");
    scanf("%d",&size);

   // printf("%s",arr);
    // printf("%c",arr);
    scan(arr,size);
    print(arr,size);
    struct student t1={"sid","1234567890","hhhh"};
    printf("%s",arr);
    
   //printf("%p",arr.name);
}