#include<stdio.h>
struct student{
    int id;
    int marks;
};
void display(struct student s){
    printf("%d\n",s.id);
     printf("%d\n",s.marks);
}
void change(struct student *s){
    (*s).id = 3;
    (*s).marks=40;
    printf("%d\n",s->id);
    printf("%d\n",s->marks);
}
int main(){
    struct student s1={1,36};
    struct student s2={2,34};
    
    display(s1);
    change(&s2);
    
    return 0;
    
}