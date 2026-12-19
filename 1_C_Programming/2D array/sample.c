#include<stdio.h>
int main(){
    int arr[2][3];     //you should write the column size because row can be calculated by the compiler so column size should be fixed
    for(int i = 0; i < 2 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            scanf("%d\n",&arr[i][j]);
        }
    }
    for(int i = 0; i < 2 ; i++){
        for(int j = 0 ; j < 3 ; j++){
            printf(" %d\n",arr[i][j]);
        }
    }
}