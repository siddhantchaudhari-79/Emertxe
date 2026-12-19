#include<stdio.h>
int bread_count=5;
void producer();
void customer();
int main(){
producer();
producer();
producer();
customer();
producer();
customer();
customer();
customer();
customer();
customer();
customer();
customer();
customer();
}