#include<stdio.h>
//#include<unistd.h>
int main(){
    /*for(int i = 1 ; i <= 10 ; i++){
        printf("Loding");
        for(int j = 1 ; j <=i ; j++){
            printf(".");
            sleep(1);
        }
        printf("\n");
    }*/

    printf("X%13sX\n", " ");
    printf("%4sX%5sX\n", " ", " ");
    printf("%7sX\n", " ");
    printf("%4sX%5sX\n", " ", " ");
    printf("X%13sX\n", " ");

   // printf("|%-25s%s|","X","X");
    //printf("|%25s%s|","X","X");

    printf("X%48s\n", "X");
    printf("%16s%16s\n", "X", "X");
    printf("%24s\n", "X");
    printf("%16s%16s\n", "X", "X");
    printf("X%48s\n", "X");

    
}