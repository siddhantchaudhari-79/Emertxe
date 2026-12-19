#include<stdio.h>
#include<string.h>
int main(){
    char str[]="programming";
    char *ptr=strchr(str,'m');
    printf("Address:%p\n",(void *)ptr);
    printf("Character:%c\n",*ptr);
    printf("String:%s",ptr);
}