#include<stdio.h>
int main(){
    char str[]="Programming";
    int duplicate_found=0;
    for(int i = 0 ; str[i]!='\0';i++){
        for(int j = 1 ; str[j]!='\0';j++){
            if(str[i]== str[j]){
                duplicate_found=1;
                printf("String doesn't contain unique characters.");
                return 0;
            }
        }
        printf("%c",str[i]);
        
    }
    if(duplicate_found==0){
            printf("String contain unique characters.");
        }
        return 0;
}