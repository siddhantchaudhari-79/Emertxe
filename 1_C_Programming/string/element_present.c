#include<stdio.h>
#include<string.h>
char str1[]="Hello programming";
char str2[]="Programming";

int left=0;
int right=0;
while(str1[left]!='\0'){
   if(str1[left]==str2[right]){
    left++;
    right++;
   }
   
}

