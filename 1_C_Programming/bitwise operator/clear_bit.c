#include<stdio.h>
int main(){
    int a = 6;
    int postion = 2;

    int mask = 1 << postion;
    printf("Before setting bit :\n");
     if(a & mask){
        printf("%d bit is ON for %d\n",postion,a);
    }else{
        printf("%d bit is OFF for %d\n",postion,a);
    }
     a = a |(1 << postion); // making the position to turn on
    printf("After setting bit :\n");
    printf("%d\n",a);
     if(a & mask){
        printf("%d bit is ON for %d\n",postion,a);
    }else{
        printf("%d bit is OFF for %d\n",postion,a);
    }

    
    printf("After setting , clear bit :\n");
    a = a & ~mask;
    if(a & mask){
        printf("%d bit is ON for %d\n",postion,a);
    }else{
        printf("%d bit is OFF for %d\n",postion,a);
    }
    



    return 0;
}