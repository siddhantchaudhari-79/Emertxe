#include<stdio.h>
#include<string.h>
struct student{
    char name[30];
    int marks;
};

struct student arr[2];

int main(){
    strcpy(arr[0].name,"Siddhant");
    arr[0].marks=80;
    
    scanf("%29[^\n] %d",arr[1].name,&arr[1].marks);
    printf("%s get %d marks",arr[0].name,arr[0].marks);
    printf("\n");
    printf("%s get %d marks",arr[1].name,arr[1].marks);
}