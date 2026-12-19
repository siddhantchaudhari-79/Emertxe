#include<stdio.h>
int main(){
    int ch;
   // FILE *fp = fopen("hello.txt","r+");
     FILE *fp = fopen("hello.txt","a");
    while((ch=fgetc(fp))!=EOF){
        putchar(ch);
    }
    fprintf(fp,"institute");
    rewind(fp);
    while((ch=fgetc(fp))!=EOF){
        putchar(ch);
    }
}