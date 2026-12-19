#include<stdio.h>
struct student{
    int id;
    int marks;
   const char name[20];
};
void display(struct student s){
    printf("%d\n",s.id);
    printf("%d\n",s.marks);
    printf("%d\n",s.name);

}
void change(struct student *s){
    (*s).id = 3;
    (*s).marks=40;
    (*s).name="Laxman";
    printf("%d\n",s->id);
    printf("%d\n",s->marks);
    printf("%s\n",s->name);
}
int main(){
    struct student s1={1,36,"Siddhant"};
    struct student s2={2,34,"Sumit"};
    
    display(s1);
    change(&s2);
    
    return 0;
    
}