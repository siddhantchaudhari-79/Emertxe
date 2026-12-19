#include<stdio.h>
//#include<unistd.h>
static int x=1;

void fun(){
    printf("%d\n",x);
}
void fun1(void);
void fun2(void);
void fun3(void);
int main(){
    int x= 5;
    printf("%d\n",x);
    x++;
    fun();
    x++;
    printf("%d\n",x);
fun1();
fun2();
fun3();
return 0;
}