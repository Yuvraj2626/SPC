#include <stdio.h>

int main() {
    int n, t1 = 0, t2 = 1, nextTerm;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2; // Calculate next term
        t1 = t2;            // Move t2 to t1
        t2 = nextTerm;      // Move nextTerm to t2
    }
    printf("\n");

    return 0;
}
