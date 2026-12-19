#include<stdio.h>
int main(){
    int ch;
    FILE *fp = fopen("text.txt","r+");
    while((ch=fgetc(fp))!=EOF){
        if(ch=='c'){
            printf("%d",ftell(fp));
        }
    }
}