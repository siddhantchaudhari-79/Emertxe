#include <stdio.h>

int square(int a){
    int val = a*a;
    return val;
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int sq = square(n);
    printf("Square is %d",sq);
    return 0;
}