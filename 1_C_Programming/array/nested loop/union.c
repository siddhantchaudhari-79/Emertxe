
#include <stdio.h>

int main() {
    int n;
    printf("Enter size of arrays: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size!\n");
        return 1;
    }

    int arr1[n], arr2[n];

    printf("Enter first array elements: ");
     for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter second array elements: ");
      for (int i = 0; i < n; i++) {
        scanf("%d", &arr2[i]);
    }

    printf("Union: ");


    for (int i = 0; i < n; i++) {
        int flag = 0;

        
        for (int j = 0; j < i; j++) {
            if (arr1[i] == arr1[j]) {
                flag = 1;
                break;
            }
        }

        if (flag == 0) {
            printf("%d ", arr1[i]);
        }
    }

    for (int i = 0; i < n; i++) {
        int flag = 0;

        for (int j = 0; j < n; j++) {
            if (arr2[i] == arr1[j]) {
                flag = 1;
                break;
            }
        }
        for (int j = 0; j < i; j++) {
            if (arr2[i] == arr2[j]) {
                flag = 1;
                break;
            }
        }
        if (flag == 0) {
            printf("%d ", arr2[i]);
        }
    }

    printf("\n");

    return 0;
}
