#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char **fun(char **str,int len){

    for(int i = 0; i < len ; i++){
        for(int j = i+1 ; j<len ; j++){
            if((strcmp(str[i],str[j]))>0){
                char *temp=str[i];
                str[i]=str[j];
                str[j]=temp;
            }
        }
    }
    return str;
}
int main(){
    char *s[]={"zebra","apple","horse","hantis","owl"};
      int len=sizeof(s)/sizeof(s[0]);
    char **str=fun(s,len);
    for(int i = 0; i < 5 ; i++){
        printf("%s\n",str[i]);
    }
}