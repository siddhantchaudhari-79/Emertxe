#include<stdio.h>
int main(){
    int y = 1;
  /*  static int x;
    printf("%d",x);
    printf("%p",x);*/

   while(y<=10){
      //  static int x=11;
        int x=1;
        printf("%d\n",x);
        x++;
        y++;
    }
}
