#include<stdio.h>
/*static int y = 1;
int main(){
  
  {
    extern int y;
    printf("%d",y);
  } 
}*/
/*extern int y;
static int y=2;*/
int main(){
  
  {
    extern int y;
    printf("%c",y);
  } 
}
int y = 0x31;
