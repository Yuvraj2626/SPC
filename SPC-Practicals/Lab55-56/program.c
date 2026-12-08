#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex num1 = {3.5, 4.5}; // 3.5 + 4.5i
    struct Complex num2 = {1.5, 2.5}; // 1.5 + 2.5i
    struct Complex sum;

    // Add real and imaginary parts
    sum.real = num1.real + num2.real;
    sum.imag = num1.imag + num2.imag;

    printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);

    return 0;
}
