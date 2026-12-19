#include <stdio.h> 
int *fun(void){
    int x=10;
    register int *j=&x;
    return j;
}
int main() { 
    int *ptr = fun();
    printf("%d",*ptr);
}

//   2   //
/*#include <stdio.h> 
char *fun(void){
    char ch[]="hello";
    return ch;
}
int main() { 
    char *ptr = fun();
    printf("%s",ptr);
}*/

//   3   //
/*
#include <stdio.h> 
int *fun(void){
  register  int x=10;
  int *j=&x;
    return j;
}
int main() { 
    int *ptr = fun();
    printf("%d",*ptr);
}*/