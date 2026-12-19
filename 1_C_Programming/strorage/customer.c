#include<stdio.h>
extern int bread_count;
void customer(){
     if(bread_count>0){
        bread_count--;
         printf("Customer :%d\n",bread_count);
         if(bread_count==0){
        printf("Bread shortage!\n");
     }
    }
}