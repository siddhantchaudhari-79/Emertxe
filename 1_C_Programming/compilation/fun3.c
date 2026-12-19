#include<stdio.h>
extern int x;
void fun3(){
  //  static int x=0;
    x++;
    printf("%d\n",x);
}