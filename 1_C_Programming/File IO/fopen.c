#include<stdio.h>
int main(){
    FILE *fp = fopen("hello.txt","r");
    char ch='\n';
    int space = 0;
    int character = 0;
    int word = 0;
    int sentence = 0;
    int line = 0;
    int in_word=0;
    int prev=' ';
    // while((ch=fgetc(fp))!=EOF){
    //     putchar(ch);
    // }


     while((ch=fgetc(fp))!=EOF){
        if(ch==' '){
            space++;
        }
        if(ch=='\n'){
            line++;
        }
        if(ch!='\n'){
            character++;
        }
        if(ch == '.' || ch == '!' || ch == '?')
        {
            sentence++;
        }
        if(ch!=' '&& ch!='\n' && (prev==' '|| prev =='\n')){
            word++;
        }
        prev=ch;

    }
    printf("Spaces : %d\n", space);
    printf("Characters : %d\n", character);
    printf("Words : %d\n", word);
    printf("Sentences: %d\n", sentence);
    printf("Lines: %d\n", line + (character > 0));

    fclose(fp);
    return 0;
}