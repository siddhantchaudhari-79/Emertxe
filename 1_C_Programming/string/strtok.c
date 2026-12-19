#include <stdio.h>
#include <string.h>
//#include <stdio_ext.h>

char *my_strtok(char str[], const char delim[]){
    static char *ptr;
    
   if(str!=NULL){
        ptr=str;
    }
    
    if(ptr==NULL){
        return NULL;
    }
    
    while(*ptr!='\0'){
        
        int found = 0;
        
        for(int i = 0 ; delim[i]!='\0';i++){
            if(*ptr==delim[i]){
                found = 1;
                break;
            }
        }
        
        if(found==0){
            break;
        }
        
        ptr++;
    }
    
    if(*ptr=='\0'){
        return NULL;
    }
    
    char *start=ptr;
    
    while(*ptr!='\0'){
         for(int i = 0 ; delim[i]!='\0';i++){
            if(*ptr==delim[i]){
                *ptr='\0';
                ptr++;
                return start;
            }
        }
        ptr++;
    }
    ptr=NULL;
    return start;
    
}

int main()
{
    char str[50], delim[50];
    
    printf("Enter the string  : ");
    scanf("%s", str);
    
   // __fpurge(stdout);
 
    printf("Enter the delimeter : ");
    scanf("\n%s", delim);
  //  __fpurge(stdout);
    
    char *token = my_strtok(str, delim);
    printf("Tokens :\n");
    
    while (token)
    {
        printf("%s\n", token);
        token = my_strtok(NULL, delim);
    }
}

/*#include<stdio.h>
#include<string.h>
char *my_fun(char str[],const char delim[]){
   static char *ptr;
    if(str!=NULL){
        str = ptr; 
    }
     if(ptr==NULL){
        return NULL;
    }
    while(*ptr!='\0'){
        int flag = 0;
        for(int i = 0 ; delim[i]!='\0';i++){
            if(*ptr==delim[i]){
                flag = 1;
                break;
            }
        }
        if(flag == 0){
            break;
        }
        ptr++;
    }

    if(*ptr=='\0'){
        return NULL;
    }

    char *start = ptr;
    while(*ptr!='\0'){
         for(int i = 0 ; delim[i]!='\0';i++){
            if(*ptr==delim[i]){
                *ptr='\0';
                ptr++;
                return start;
            }
        }
        ptr++;
    }
    ptr = NULL;
    return start;
}
int main(){
    char str[50],delim[50];
    printf("Enter the string  : ");
    scanf("%s",str);
    printf("Enter the delimeter : ");
    scanf("\n%s",delim);
    char *value = my_fun(str,delim);
    printf("Tokens:\n ");
    while(value){
        printf("%s\n",value);
        value = my_fun(NULL,delim);
    }
}*/