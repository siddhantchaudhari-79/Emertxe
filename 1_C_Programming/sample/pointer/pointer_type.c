#include<stdio.h>
int main(){
    int x=0xABCDEF12;
    int y=0x12345678;    //It will store in the system depending on the machine (right to left(little endian) OR left to right (big endian))
    char *ptr=(char *)&x;
    char *cptr=(char *)&y;
    int *iptr=&y;
    if(*(ptr)==0x12)
    printf("Little endian\n");

    printf("%d\n",*iptr);
    printf("%X\n",(unsigned char )*cptr);

    //printf("%d",*ptr);
}