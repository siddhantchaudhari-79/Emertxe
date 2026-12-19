#include<stdio.h>
struct Employee{
    char name[20];
    int emp_id;
    int salary;
    char date_of_join[30];
};

void display(struct Employee *s1){
    printf("%s\n",s1->name);
    printf("%s\n",s1->date_of_join);
    printf("%d\n",s1->emp_id);
    printf("%d\n",s1->salary);
    

}
void scan(struct Employee *s1){
    scanf("%19s %19s %d %d",s1->name,s1->date_of_join,&s1->emp_id,&s1->salary);

}
struct Employee s1;
int main(){
    scan(&s1);
  /*  struct Employee *ptr =&s1 ;*/
    display(&s1);
    return 0;
    
}