#include<stdio.h>
void printx(int *a,int *b,int *sum,int *product,int *remaider,int *quotient,int *square,int *cube,int *rev_sum,int *num){
   /* int temp =*a;
    *a=*b;
    *b=temp;*/

    int rem;
    *sum=(*(a))+(*(b));
    *product=(*(a))*(*(b));
    *remaider=(*(b))%(*(a));
    *quotient=(*(b))/(*(a));
    *square=(*(square))*(*(square));
    *cube=(*(cube))*(*(cube))*(*(cube));

    while((*(num))/10!=0){
        rem=(*(num))%10;
        *(rev_sum)=*(rev_sum)*10 + rem;
        *(num)=(*(num))/10;
    }
    
    *(num)=*(rev_sum);


}
int main(){
    int x=10;
    int y=20;
    char *b;
    int * c;
    int sum=0;
    int product=1;
    int remainder;
    int quotient;
    int cube = 10;
    int square=10;
    int rev_sum=0;
    int num=1234;
    printf("X and Y before:\n");

    printf("%d\n",x);
    printf("%d\n",y);

    printf("Sum:%d\n",sum);
    printf("product:%d\n",product);
    printf("Num:%d\n",num);

    printx(&x,&y,&sum,&product,&remainder,&quotient,&square,&cube,&rev_sum,&num);

    printf("X and Y after:\n");


    printf("%d\n",x);
    printf("%d\n",y);

    printf("Sum:%d\n",sum);
    printf("product:%d\n",product);

    printf("Remainder:%d\n",remainder);
    printf("Quotient:%d\n",quotient);

    printf("Square:%d\n",square);
    printf("Cube:%d\n",cube);

    printf("Num:%d\n",num);



    printf("Size of character pointer :%d\n",sizeof(b));
    printf("Size of integer pointer :%d\n",sizeof(c));

    
}
