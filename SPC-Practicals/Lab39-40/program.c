#include <stdio.h>

// 1. Function to calculate Factorial
int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

// 2. Function to check if a number is Prime
int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

// 3. Function to Swap two numbers (using Pointers/Call by Reference)
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int num = 5;
    printf("Factorial of %d is: %d\n", num, factorial(num));

    int testNum = 17;
    if (checkPrime(testNum)) {
        printf("%d is a Prime number.\n", testNum);
    } else {
        printf("%d is not a Prime number.\n", testNum);
    }

    int a = 10, b = 20;
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);

    return 0;
}
