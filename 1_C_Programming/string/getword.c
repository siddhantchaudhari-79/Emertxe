#include<stdio.h>
int count=0;
int getword(char ch){
    for(int i = 0 ; ch[i]!='\0';i++){
        count++;
    }
    return count;
}
int main(){
    char ch[100];
    scanf("%s",ch);
    int val=getword(ch);
    printf("You entered %s and the length is %d",ch,val);
}