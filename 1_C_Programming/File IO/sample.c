#include<stdio.h>
int main(){
    char ch='\n';
    int character=0;
    int line=0;
    int word=0;
    int prev=' ';
    while((ch=fgetc(stdin))!=EOF){
        if(ch=='\n'){
            line++;
            character++;
        }
        if(ch!='\n'){
            character++;
        }
        if(ch!=' ' && ch!='\n' &&(prev ==' ' || prev =='\n')){
            word++;
        }
        prev=ch;
    }
    printf("Charcater count : %d\n",character);
    printf("Line count : %d\n",line);
    printf("Word count : %d\n",word);
}