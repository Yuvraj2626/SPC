#include <stdio.h>

// Global variable definition (to demonstrate extern)
int globalVal = 500;

void demoFunction() {
    auto int x = 10;   // auto storage (default local variable)
    static int y = 10; // static storage (retains value between function calls)
    x = x + 5;
    y = y + 5;
    printf("Auto Variable x = %d | Static Variable y = %d\n", x, y);
}

int main() {
    register int i;       // register storage (stored in CPU register for fast access)
    extern int globalVal; // refers to global variable defined outside

    printf("--- Demonstrating Storage Classes ---\n");
    printf("Using extern variable: %d\n\n", globalVal);

    for (i = 1; i <= 3; i++) {
        printf("Call %d:\n", i);
        demoFunction();
    }

    return 0;
}
