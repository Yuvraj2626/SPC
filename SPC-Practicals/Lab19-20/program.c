#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("     STUDENT GRADE EVALUATION SYSTEM      \n");

    // 1. Get input from user
    printf("Enter student marks (0 to 100): ");
    scanf("%f", &marks);

    // Input Validation
    if (marks < 0 || marks > 100) {
        printf("Error: Invalid marks entered! Please enter a value between 0 and 100.\n");
        return 1; // Exit the program due to invalid input
    }

    // 2. Determine grade using an else-if ladder
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 40) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Grade Assigned: %c\n", grade);

    // 3. Display grade remarks using a switch-case statement
    printf("Teacher Remarks: ");
    switch (grade) {
        case 'A':
            printf("Excellent performance! Keep it up.\n");
            break;
        case 'B':
            printf("Very good job! Well done.\n");
            break;
        case 'C':
            printf("Good effort. You can do even better.\n");
            break;
        case 'D':
            printf("Average performance. Hard work needed.\n");
            break;
        case 'E':
            printf("Below average. You need to study more.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\n");
            break;
        default:
            printf("No remarks available.\n");
    }

    return 0;
}
