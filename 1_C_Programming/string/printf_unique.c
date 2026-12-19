#include<stdio.h>
#include<string.h>
int main(){
   char str[]="Programming";
    //int duplicate_found=0;
    /*int i=0;
    int j=1;
    while(str[i]!='\0'){
        while(str[j]!='\0'){
            if(str[i]== str[j]){
                duplicate_found=1;
                break;
                j++;
            }
        }
        if(duplicate_found==0){
        printf("%c",str[i]);
        }
        duplicate_found=0;
        i++;
    }*/
   for(int i = 0 ; str[i]!='\0';i++){
    int count=0;
    for(int j=0 ; str[j]!='\0';j++){
        if(str[i]==str[j]){
            count++;
        }
    }
    if(count<=1){
        printf("%c",str[i]);
    }
   }

}