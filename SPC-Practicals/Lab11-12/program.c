#include <stdio.h>

int main() {
    int a = 40000;
    double b = 12345.6789;

    printf("--- Data Type Sizes ---\n");
    printf("Size of char  : %zu byte\n", sizeof(char));
    printf("Size of int   : %zu bytes\n", sizeof(int));
    printf("Size of float : %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));

    printf("\n--- Sample Operations ---\n");
    printf("Sum of (int + 120): %d\n", a + 120);
    printf("Division (double/2): %.4f\n", b / 2.0);

    return 0;
}
