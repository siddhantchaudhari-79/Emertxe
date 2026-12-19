#include<stdio.h>
#include<string.h>
struct student{
    char field[50];
    int id;
    char name[30];
    
};
struct student s1;
struct student *ptr = &s1;

int main(){
    strcpy(ptr->field,"Computer science");
    (*ptr).id=100;
    strcpy(ptr->name,"Siddhant");
    
    printf("Structure student s1 has field %s ,id's no is %d and name is %s",ptr->field,(*ptr).id,ptr->name);
}