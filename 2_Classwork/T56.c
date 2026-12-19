#include<stdio.h>
struct institute{
    char name[30];
    int id;
    char address[50]; 
};
struct institute s1,s2;
int main(){


struct institute s1={"Emertxe",100,"Banglore"};
struct institute s2={"Web stack",200,"Chennai"};

printf("Structure 1 has name = %s,id = %d,address = %s",s1.name,s1.id,s1.address);
printf("\n");
printf("Structure 2 has name = %s,id = %d,address = %s",s2.name,s2.id,s2.address);
}