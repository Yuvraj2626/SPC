#include <stdio.h>

int main() {
    // Outer loop for 6 rows
    for (int i = 1; i <= 6; i++) {
        // Inner loop for 6 columns
        for (int j = 1; j <= 6; j++) {
            // Print the product followed by a tab space (\t) for neat columns
            printf("%d\t", i * j);
        }
        printf("\n"); // Move to the next line
    }

    return 0;
}
