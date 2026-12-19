
#include <stdio.h>

int main() {
    int n, temp;

    printf("Enter the size of arr1: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements of arr1: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int i = 0;
    while(i<n-1){
        if(arr[i]<=arr[i+1]){
            i++;
        }else{
            temp=arr[i];
            arr[i]=arr[i+1];
            arr[i+1]=temp;

            if(i>0){
                i--;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
    }



    return 0;
}
