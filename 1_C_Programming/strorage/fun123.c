#include<stdio.h>
int x=10;
int x;
void fun1(){
    static int x= 0;
    x++;
    printf("%d",x);
}
void fun2(){
    static int x= 0;
    x++;
    printf("%d",x);
}
void fun3(){
    static int x= 0;
    x++;
    printf("%d",x);
}
int main(){
    fun1();
    fun2();
    fun3();
    fun1();
    fun2();
    fun3();
    x=12;
    printf("%d",x);

}
