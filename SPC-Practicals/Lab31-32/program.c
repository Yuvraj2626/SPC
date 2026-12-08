#include <stdio.h>

int main() {
    int rows = 6; // Number of rows for both patterns

    // PATTERN A: Left-Aligned Half Pyramid
    printf("Pattern a):\n\n");
    for (int i = 1; i <= rows; i++) {
        // Inner loop to print stars matching current row number
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n"); // Move to the next line
    }

    printf("\n\n\n");

    // PATTERN B: Right-Aligned Half Pyramid
    printf("Pattern b):\n\n");
    for (int i = 1; i <= rows; i++) {
        // 1. Inner loop to print leading spaces
        for (int j = 1; j <= (rows - i); j++) {
            printf("  "); // Print two spaces to align with "* "
        }
        // 2. Inner loop to print stars
        for (int k = 1; k <= i; k++) {
            printf("* ");
        }
        printf("\n"); // Move to the next line
    }

    return 0;
}
