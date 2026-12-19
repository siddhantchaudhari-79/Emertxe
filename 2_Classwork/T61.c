#include<stdio.h>
struct student{
    char ch;
    int num;
    float f;
    char str[20];
};
int main(){
    struct student s1;
    
    scanf("%c",&s1.ch);
    scanf("%d",&s1.num);
    scanf("%f",&s1.f);
    scanf("%19s",s1.str);
    
    printf("%c %d %g %s",s1.ch,s1.num,s1.f,s1.str);
}