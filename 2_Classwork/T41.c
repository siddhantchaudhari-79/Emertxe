#include<stdio.h>
double avg(int n1,int n2,int n3){

int sum=n1+n2+n3;
double avg = sum/3.0;
return avg;
}
int main(){
    int n1,n2,n3;
   printf("Enter 3 numbers: ");
    scanf("%d%d%d",&n1,&n2,&n3);
    printf("Average is %g",avg(n1,n2,n3));
    return 0;
}