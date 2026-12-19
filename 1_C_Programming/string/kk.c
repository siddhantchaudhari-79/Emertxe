#include<stdio.h>
int main(){
    int left=0;
    int right;
    char str[100];
    printf("Enter the string :");
   // fgets(str,sizeof(str),stdin);
   scanf("%[^\n]",str);
    int count=0;
    int i=0;
    while(str[i]!='\0'){
        count++;
        i++;
    }
    right=count;
    while(left<right-1){
        char temp=str[left];
        str[left]=str[right];
        str[right]=temp;
    }
    printf("%s",str);
}