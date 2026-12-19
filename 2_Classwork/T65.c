#include<stdio.h>
int main(){
    signed num1;
    int signed_shift;
    int res1;
    //unsigned num2;
    int unsigned_shift;
    unsigned int res2;
//   printf("Enter the number for signed variable :");
//     scanf("%d",&num1);
//   printf("Enter the number of shifts to be performed :");
//     scanf("%d",&signed_shift);
//     res1 = num1>>signed_shift;
//     printf("After performing signed right shift :%d\n",res1);
    
//     printf("Enter the number for unsigned variable :");
//     scanf("%d",&num2);
//     printf("Enter the number of shifts to be performed :");
//     scanf("%d",&unsigned_shift);
//     res2 = num2>>unsigned_shift;
//     printf("After performing signed right shift :%d\n",res2);
scanf("%d",&num1);
printf(" Signed >> 1 = %d\n",num1>>1);
printf("Signed >> 2 = %d\n",num1>>2);
unsigned int num2=num1;
printf("Unsigned >> 1 = %u\n",(num2>>1));
printf("Unsigned >> 2 = %u\n",(num2>>2));

}