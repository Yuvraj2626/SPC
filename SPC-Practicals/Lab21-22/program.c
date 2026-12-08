#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Loop runs from 1 to n
    while (i <= n) {
        sum = sum + i;
        i++; // Increment counter
    }

    printf("Sum of first %d natural numbers is: %d\n", n, sum);

    return 0;
}
