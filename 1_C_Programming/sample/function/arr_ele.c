#include <stdio.h>

int square(int a){
    a = 999;
    return a;
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int arr[3]={10,20,30};
    int sq = square(arr[1]);
    printf("Square is %d\n",sq);
    printf("Num is is %d",n);

    return 0;
}