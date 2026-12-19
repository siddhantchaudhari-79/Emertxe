#include<stdio.h>
#include<stdlib.h>
int main(int argc,/*char *argv[]*/char **argv){
    printf("No of arguments : %d\n",argc);
    for(int i = 0 ; i < argc ; i++){
        printf("%d %s\n",i+1,argv[i]);
    }
    return 0;


    // add two numbers

    // if(argc!=3){
    //     return 1;
    // }
    // int a =atoi(argv[1]); 
    // int b =atoi(argv[2]); 

    // printf("Sum is %d\n",a+b);


    //Average of numbers

    // if (argc < 2){
    //     printf("Pass at least one number\n");
    //     return 1;
    // }
    // long long sum = 0;
    // for (int i = 1; i < argc; i++){
    //     sum += atoll(argv[i]);
    // }
    // double average = (double)sum/(argc - 1);

    // printf("Average = %.2f\n", average);

    // return 0;

}