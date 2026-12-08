#include <stdio.h>

struct Distance {
    int feet;
    int inch;
};

int main() {
    struct Distance d1 = {5, 8}; // 5 feet 8 inches
    struct Distance d2 = {4, 6}; // 4 feet 6 inches
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // If inches is 12 or more, convert it to feet
    if (sum.inch >= 12) {
        sum.feet = sum.feet + (sum.inch / 12);
        sum.inch = sum.inch % 12;
    }

    printf("Total Distance: %d feet and %d inches\n", sum.feet, sum.inch);

    return 0;
}
