#include <stdio.h>

int main() {
    int n, sum = 0;

    // Part (a): First 10 Fibonacci numbers
    printf("--- First 10 Fibonacci Numbers ---\n");
    int t1 = 0, t2 = 1, nextTerm;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n\n");

    // Part (b): Sum of even numbers till N
    printf("Enter a limit N for even number sum: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 != 0) {
            continue; // Skip odd numbers
        }
        sum = sum + i;
    }
    printf("Sum of even numbers till %d is: %d\n\n", n, sum);

    // Part (c): Loop control using break
    printf("--- Demonstrating break statement ---\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            printf("Loop broken at i = %d\n", i);
            break; // Terminate loop early when i is 6
        }
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
