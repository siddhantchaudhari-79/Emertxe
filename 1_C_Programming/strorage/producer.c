#include<stdio.h>
extern int bread_count;
void producer(){
    if(bread_count==10 || bread_count>10){
        printf("Enough bread production!\n");
    }else if(bread_count<10){
        bread_count++;
        printf("Producer :%d\n",bread_count);
        if(bread_count==10 || bread_count>10){
        printf("Enough bread production!\n");
        }
    }
}