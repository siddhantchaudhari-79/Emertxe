#include<stdio.h>
int main(){
   /*char a;
    printf("%zu",sizeof (int));
    printf("%zu",sizeof(float));
    printf("%zu",sizeof(double));
    printf("%zu",sizeof a);*/

   /* int num1 = 5;
    double num2 = 1;
    int num3 = sizeof(num1+num2);//when we perform any operation in sizeof operator it not evaluate it ,i just look at constant value or datatype
    printf("num1 is %d and num2 is %lf\n",num3,num2);*/

    //exponent form;
  /*  float x = 256.75f;
    printf("%e\n",x);*/

    int x=10;

    printf("%x\n",x);
    printf("%o\n",x);
    printf("%d\n",x);

    int y=0x87;

    printf("%x\n",y);
    printf("%o\n",y);
    printf("%d\n",y);

    return 0;
}