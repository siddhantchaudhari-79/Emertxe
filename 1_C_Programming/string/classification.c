#include<stdio.h>
int main(){
    int vowel_count=0;
    int consonant_count=0;
    int digit_count=0;
    int space_count=0;
    int spl_char=0;

    char str[]="Hello@ 123";
    int i=0;
    while(str[i]!='\0'){
        if(str[i]>=97 && str[i]<=122 && str[i]>=65 && str[i]<=90){
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
                vowel_count++;
            }else{
                consonant_count++;
            }
            
        }else if(str[i]>=48&&str[i]<=57){
            digit_count++;
        }else if(str[i]==' '){
            space_count++;
        }else{
            spl_char++;
        }
        i++;
    }
    printf("vowel:%d",vowel_count);
    printf("consonant:%d",consonant_count);
    printf("digit:%d",digit_count);
    printf("space:%d",space_count);
    printf("special character:%d",spl_char);
}