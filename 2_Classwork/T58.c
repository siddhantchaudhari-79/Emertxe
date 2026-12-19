#include<stdio.h>
#include<string.h>
struct address{
    char state[20];
    int zip_code;
};

struct student{
    char name[30];
    struct address ad;
};

struct student s1,s2;
struct student *ptr1=&s1;
struct student *ptr2=&s2;
int main(){
    strcpy(ptr1->name,"Siddhant");
    strcpy(ptr1->ad.state,"Maharashtra");
    ptr1->ad.zip_code=411046;
    
    scanf("%29[^\n] %19[^\n] %d",ptr2->name,ptr2->ad.state,&ptr2->ad.zip_code);
    printf("%s, %s, %d\n", ptr1->name, ptr1->ad.state, ptr1->ad.zip_code);
    printf("%s, %s, %d\n",ptr2->name,ptr2->ad.state,ptr2->ad.zip_code);
}