#include<stdio.h>
#include<stdlib.h>
static int *ptr;
void my_exit(){
   // printf("This is end of program...!\n");

   printf("Exiting program...!");
   if(ptr){
    free(ptr);
   }
}

void test(){
    puts("In test");
    exit(0);
}
int main(){
     atexit(my_exit);
    // printf("This is start of program...!\n");
    // return 0;


    ptr=malloc(200);
    test();
    printf("Hello\n");
    return 0;

}