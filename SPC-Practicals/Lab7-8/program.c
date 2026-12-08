#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3;

    // Taking inputs
    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks for 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    // Printing formatted details
    printf("\n Student Details \n");
    printf("Name   : %s\n", name);
    printf("Age    : %d\n", age);
    printf("Marks  : %.1f, %.1f, %.1f\n", m1, m2, m3);

    return 0;
}
