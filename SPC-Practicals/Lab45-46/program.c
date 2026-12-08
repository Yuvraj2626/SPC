#include <stdio.h>

int main() {
    int arr[7] = {4, 2, 4, 5, 2, 3, 1};
    int n = 7;

    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nDuplicate elements are: ");
    // Nested loop to compare every pair of elements
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
            }
        }
    }
    printf("\n");

    return 0;
}
