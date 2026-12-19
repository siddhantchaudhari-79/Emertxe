#include<stdio.h>
#include<string.h>
int main(){
    char ch[100];
    char c;
    printf("Enter the string :");
    scanf("%[^\n]",ch);
    
    printf("Enter the character :");
    scanf(" %c",&c);
    
    char *ptr=strchr(ch,c);
    if(ptr==NULL){
        printf("Character is not found in the string");
    }else{
    printf("Output :%s",ptr);
    }
}