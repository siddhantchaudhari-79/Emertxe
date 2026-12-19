#include <stdio.h>

int my_isalnum(int);

int my_isalnum(int ch){
    int val = 0;
    if((ch>=48 && ch<=57)||(ch>=65&&ch<=90)||(ch>=97&&ch<=122)){
     val = 1;
      return 1;
    }
    return 0;
}

int main()
{
    char ch;
    int ret;
    
    printf("Enter the character:");
    scanf("%c", &ch);
    
    ret = my_isalnum(ch);
    
    if(ret==1){
        printf("Entered character is alphanumeric character.");
    }else{
        printf("Entered character is not alphanumeric character.");
  
    }
    /*
        Based on return value, print whether ch is alphanumeric or not
    */
    return 0;
}