#include <stdio.h>

int main()
{
    //FILE *fp = fopen("not_existing.txt", "r");            //---no file present
    //FILE *fp = fopen("D:/wrong_folder/test.txt", "w");    //--- wrong directory path
    //FILE *fp = fopen("hello.txt", "xyz");                 //---Invalid mode
    //FILE *fp = fopen("hello.txt", "r");                   //---empty file name
    FILE *fp = fopen("hello.txt", "r");
    
    int ch;
    printf("%d",ftell(fp));
    while((ch=fgetc(fp))!=EOF){
    putchar(ch);
     printf("%d",ftell(fp));
    }
    if (fp == NULL)
        perror("fopen failed");
    else
    {
        printf("File opened successfully\n");
        fclose(fp);
    }
    printf("%d",ftell(fp));

    return 0;
}
