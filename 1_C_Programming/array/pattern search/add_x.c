#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    char c='x';
    for(int i = 0 ; i <n ; i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0 ; i <n ; i++){
        printf("%d%c ",arr[i],c);
    }
    return 0;
}