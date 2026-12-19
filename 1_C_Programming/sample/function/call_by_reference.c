#include<stdio.h>
void fun(int *a){
    *a=11;
}
int main(){
    int x=10;
    char a='A';
    int k;
  //  int *ptr4=&k;
 //   printf("%d",*ptr4);

   // int *ptr1=&x;
    //char *ptr2=&a;
   // fun(&x);
    /*printf("%d\n",x);
    printf("%p\n",&x);
    printf("%c\n",a);
    printf("%p\n",&a);
    printf("%d\n",ptr1);
    printf("%p\n",ptr2);
    printf("%d\n",*ptr1);
    printf("%c\n",*ptr2);*/
   // printf("%zu",sizeof(&x));
   int *ptr = (int *)100;
   printf("%d",*ptr);

}