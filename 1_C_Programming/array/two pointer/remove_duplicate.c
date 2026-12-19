
#include <stdio.h>
#include <stdlib.h>

int sort_arr(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    if (x < y)
        return -1;
    if (x > y)
        return 1;

    return 0;
}

int main() {
    int n;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size\n");
        return 0;
    }

    int arr[n];

    printf("Enter the elements of array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    qsort(arr, n, sizeof(arr[0]), sort_arr);


    int i = 0;
    for (int j = 1; j < n; j++) {
        if (arr[j] != arr[i]) {
            i++;
            arr[i] = arr[j];
        }
    }

    int unique_count = i + 1;

    printf("Array after removing duplicates: ");
    for (int k = 0; k < unique_count; k++) {
        printf("%d ", arr[k]);
    }

    printf("\n");
    printf("Unique elements count: %d\n", unique_count);

    return 0;
}
