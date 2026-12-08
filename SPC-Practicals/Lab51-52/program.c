#include <stdio.h>

// Defining the structure
struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main() {
    // Array of structures initialized for 3 students
    struct Student students[3] = {
        {101, "Aman", 85.5},
        {102, "Karan", 90.0},
        {103, "Sneha", 95.5}
    };

    printf("--- Student Details Records ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.1f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
