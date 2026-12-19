#include<stdio.h>
#include<stdarg.h>
int add(int count,...){
    va_list va;
    int sum=0;
    va_start(va,count);
    for(int i = 0 ; i < count ;i++){
        sum=sum+va_arg(va,int);
    }
    va_end(va);
    return sum;
}
int main(){
    printf("%d\n",add(4,10,20,30,40));
    printf("%d\n",add(3,1,2,3));
    printf("%d\n",add(5,1,2,3,4,5));
}