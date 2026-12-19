#include<stdio.h>
int  main(){
    char str1[]="Hello";
    char str2[]="world";
    int i=0;
    int length;
    while(str1[i]=='\0'){
        length++;
    }
    int j=0;
    while(str2[j]!='\0'){
        str1[length+j]=str2[j];
        j++;
    }
    str1[i]='\0';
    printf("%s",str1);
    return 0;
}