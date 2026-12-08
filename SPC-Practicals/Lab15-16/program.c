#include <stdio.h>

int main() {
    int a = 45;
    float b = 78.5f;
    char c = 'A'; // ASCII value of 'A' is 65

    // Cast variables to float during nested ternary comparison
    float max = ((float)a > b) ? (((float)a > (float)c) ? (float)a : (float)c)
                               : ((b > (float)c) ? b : (float)c);

    printf("Compared values: %d, %.1f, '%c' (ASCII: %d)\n\n", a, b, c, (int)c);

    // Demonstrate casting the maximum back to different types
    printf("Maximum as float: %.1f\n", max);
    printf("Maximum as int  : %d\n", (int)max);
    printf("Maximum as char : '%c'\n", (char)max);

    return 0;
}
