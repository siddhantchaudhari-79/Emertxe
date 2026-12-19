#include<stdio.h>
#include<stdlib.h>
int main(){
    char *ptr1 =malloc(5*sizeof(char));
   
    // for(int i = 0; i < 5 ; i++){
    //     scanf("%c",ptr1+i);
    // }

    // for(int i = 0; i < 5 ; i++){
    //     printf("%c",ptr1[i]);
    // }



    // printf("\n");
    // char *temp = realloc(ptr1,7*sizeof(char));      //adding bytes with realloc
    // if(temp!=NULL){
    //     ptr1=temp;
    // }

    // for(int i = 0; i < 7 ; i++){
    //     printf("%p",ptr1[i]);
    // }




    // char *temp1 = realloc(ptr1,3*sizeof(char));      //deleting bytes with realloc
    // if(temp1!=NULL){
    //     ptr1=temp1;
    // }

    // for(int i = 0; i < 3 ; i++){
    //     printf("%c",ptr1[i]);
    // }

    // free(ptr1);

    // for(int i = 0; i < 3 ; i++){
    //     printf("%c",ptr1[i]);
    // }

    for(int i = 0; i < 5 ; i++){
        scanf("%c",ptr1++);
    }

    free(ptr1);
    free(ptr1);

}