#include<stdio.h>
void swap(int a ,int b){
    printf("A is %d\n",a);
    printf("B is %d",b);

}
int main(){
int a=10;
int b=20;
swap(b,a);
printf("\nA is %d\nB is %d",a,b);
}