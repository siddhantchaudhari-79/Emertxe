#include<stdio.h>
struct student{
    char name[30];
    int roll_no;
    char address[60];
    struct{
        char city[20];
        int pincode;
        char state[20];
    }
};