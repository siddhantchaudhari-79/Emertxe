#include<stdio.h>
int main(){
    // const int x = 10;
    // int *ptr = &x;
    // *ptr=20;
   // printf("%d",x);


//    char *ptr="Akbar";
//     const char *str="Siddhant";
//     str=ptr;
//     printf("%s",str);

    char arr[]="Siddhant";
    char  *const ptr = arr;
    //char * ptr2="Sumit";
    ptr[0]='A';
    printf("%s",ptr);               
}