#include<stdio.h>
int main(){
    int a ;
    int position;
    printf("Enter number :");
    scanf("%d",&a);
    printf("Enter position:");
    scanf("%d",&position);


   int mask = 1 << position-1;        //---1-based (if question said bits like 2nd bit so you have to do 2-1 =>1th postion)
    //int mask = 1 << position;            //---0 based (if question said postion go as per postion)

    if(a & mask){
        printf("%d bit is ON for %d",position,a);
    }else{
        printf("%d bit is OFF for %d",position,a);
    }

    return 0;
}