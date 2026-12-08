#include <stdio.h>

int main() {
    int num, remainder, reverse = 0, count = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    int originalNum = num; // Save original number

    while (num > 0) {
        remainder = num % 10;
        reverse = (reverse * 10) + remainder; // Form reverse
        count++;                              // Count digits
        num = num / 10;                       // Discard last digit
    }

    printf("Original Number: %d\n", originalNum);
    printf("Number of digits: %d\n", count);
    printf("Reversed Number : %d\n", reverse);

    return 0;
}
