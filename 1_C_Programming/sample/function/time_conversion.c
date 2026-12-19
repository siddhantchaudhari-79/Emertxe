#include<stdio.h>

int seconds(int a){
    int res = a%60;
    return res;
}

int minutes(int a){
    int res = a/60;
    return res;
}

int hours(int a){
    int res = a/60;
    return res;
}

int main(){

    int a;
    printf("Enter seconds:");
    scanf("%d",&a);


   // int sec =  seconds(a);
    int min = minutes(a);
    int hour = hours(min);
    printf("Hours:%d--Minutes:%d--Seconds:%d",hour,min,a);

    return 0;
}