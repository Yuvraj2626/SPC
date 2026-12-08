#include <stdio.h>

// Defining a macro constant
#define PI 3.14159

int main() {
    float radius = 5.0;
    float area = PI * radius * radius;

    printf("Radius: %.1f\n", radius);
    printf("Area of Circle: %.2f\n", area);

    return 0;
}
