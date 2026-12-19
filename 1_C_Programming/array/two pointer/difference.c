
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

    if (n < 2) {
        printf("Pair not possible\n");
        return 0;
    }

    int arr[n];

    printf("Enter the elements of array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int required_diff;
    printf("Enter the required difference: ");
    scanf("%d", &required_diff);

    if (required_diff < 0) {
        printf("Difference must be non-negative\n");
        return 0;
    }

    qsort(arr, n, sizeof(arr[0]), sort_arr);

    int first = 0;
    int last = 1;

    while (first < n && last < n) {
        if (first == last) {
            last++;
            continue;
        }

        int diff = arr[last] - arr[first];

        if (diff == required_diff) {
            printf("Found: %d %d\n",
                   arr[first], arr[last]);
            return 0;
        }
        else if (diff < required_diff) {
            last++;
        }
        else {
            first++;
        }
    }

    printf("Not found\n");

    return 0;
}
