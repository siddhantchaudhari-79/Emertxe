#include<stdio.h>
void swap(void *a,void *b,int size){
    // switch(size){
    //     case 1:
    //     char *temp=(char *)a;
    //     (char *)a=(char *)b;
    //     (char *)b=temp;
    //     break;
    // }

    // for swapping any type of the datatype
   
        char temp;
        char *pt1=(char *)a;
        char *pt2=(char*)b;
        for(int i = 0; i < size; i++){
            temp=*pt1;
            *pt1=*pt2;
            *pt2=temp;
            pt1++;
            pt2++;
        }
    

}
int main(){
    // void *ptr = NULL;
    // int x = 10;
    // char y = 'A';
    // float z = 10.2;
    // double d = 10.5;
    // ptr = (char*)&y;
    // printf("%c\n",*(char *)ptr);
    // ptr = (int *)&x;
    // printf("%d\n",*(int *)ptr);
    // ptr = (float*)&z;
    // printf("%f\n",*(float *)ptr);
    // ptr = (double*)&d;
    // printf("%lf\n",*(double *)ptr);

    float a = 10.5;
    float b = 20.4;
    swap(&a,&b,sizeof(a));
    printf("%d %d",a,b);
}