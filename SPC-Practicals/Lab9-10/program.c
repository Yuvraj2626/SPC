#include <stdio.h>

int x = 100; // Global Variable

int main() {
    const float PI = 3.14; // Local Constant
    int y = 20;            // Local Variable

    printf("Global x  : %d\n", x);
    printf("Constant PI: %.2f\n", PI);
    printf("Local y   : %d\n\n", y);

    // Inner block showing variable shadowing
    {
        int x = 250; // Shadows global x inside this block
        printf("Inside inner block (shadowed x): %d\n", x);
    }

    printf("Outside block (original global x): %d\n", x);

    return 0;
}
