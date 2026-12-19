
#include <stdio.h>

int main() {
    int n, k, temp;

    printf("Enter the size of arr1: ");
    scanf("%d", &n);

    printf("Enter the size of arr2: ");
    scanf("%d", &k);

    if (n <= 0 || k <= 0) {
        printf("Invalid array size!\n");
        return 1;
    }

    int arr1[n];
    int arr2[k];
    int sorted[n + k];

    printf("Enter elements of arr1: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter elements of arr2: ");
    for (int i = 0; i < k; i++) {
        scanf("%d", &arr2[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr1[j] > arr1[j + 1]) {
                temp = arr1[j];
                arr1[j] = arr1[j + 1];
                arr1[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < k - 1; i++) {
        for (int j = 0; j < k - i - 1; j++) {
            if (arr2[j] > arr2[j + 1]) {
                temp = arr2[j];
                arr2[j] = arr2[j + 1];
                arr2[j + 1] = temp;
            }
        }
    }
    int i = 0, j = 0, p = 0;
    while (i < n && j < k) {
        if (arr1[i] < arr2[j]) {
            sorted[p] = arr1[i];
            i++;
        } else {
            sorted[p] = arr2[j];
            j++;
        }
        p++;
    }
    while (i < n) {
        sorted[p] = arr1[i];
        i++;p++;
    }
    while (j < k) {
        sorted[p] = arr2[j];
        j++;
        p++;
    }
    printf("sorted array: ");
    for (int x = 0; x < n + k; x++) {
        printf("%d ", sorted[x]);
    }

    printf("\n");

    return 0;
}
