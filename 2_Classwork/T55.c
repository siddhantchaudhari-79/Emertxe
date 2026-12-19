#include<stdio.h>
#include<string.h>
int main(){
    
    char mainstr[200];
   // printf("Enter the main string :");
    scanf("%199[^\n]",mainstr);
    
    char substr[100];
//    printf("Enter the sub string :");
    scanf(" %99[^\n]",substr);
    
    char *ptr=strstr(mainstr,substr);
    if(ptr==NULL){
        printf("sub string is not found");
    }else{
        printf("%s",ptr);
    }
}