#include<stdio.h>
struct Test
{
    signed int a : 4;
};

int main()
{
    struct Test t;

    t.a = 9;

    printf("%d\n", t.a);
}