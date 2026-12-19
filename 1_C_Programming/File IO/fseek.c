#include<stdio.h>
int main(){
     int ch;
    FILE *fp = fopen("hello.txt","r");
    // while((ch=fgetc(fp))!=EOF){
    //     if(ch=='c'){
    //         printf("%d",ftell(fp));
    //     }
    // }
    fseek(fp,7,SEEK_SET);
    printf("%d",ftell(fp));
    fseek(fp,-5,SEEK_CUR);
    printf("%d",ftell(fp));
    fseek(fp,0,SEEK_END);
    printf("%d",ftell(fp));
    
}