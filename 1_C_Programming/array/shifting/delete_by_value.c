#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(int i=0 ; i<n;i++){
        scanf("%d",&arr[i]);
    }
    

   int index = -1;

    int at_value;
    printf("Enter value to delete: ");
    scanf("%d", &at_value);

    for (int i = 0; i < n; i++) {
        if (arr[i] == at_value) {
            index = i;
            break;
        }
    }
    if (index != -1) {
        for (int i = index; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    } else {
        printf("Value not found!\n");
    }
    
    for(int i=0 ; i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}