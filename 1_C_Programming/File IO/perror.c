#include <stdio.h>

int main(){
    FILE *fp = fopen("hello.txt", "w");

    if (fp == NULL){
        perror("fopen");
        return 1;
    }

    fprintf(fp, "Hello Emertxe!");
    printf("Address of FILE structure: %p\n", (void *)fp);
    fclose(fp);
    return 0;
}