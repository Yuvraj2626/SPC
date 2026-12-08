#include <stdio.h>

int main() {
    // Part (a): 1D Student Marks
    int marks[5] = {85, 90, 78, 92, 88};
    int total = 0, highest = marks[0], lowest = marks[0];

    for (int i = 0; i < 5; i++) {
        total = total + marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    float average = total / 5.0;
    printf("--- 1D Student Marks Summary ---\n");
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %d\n", highest);
    printf("Lowest Marks: %d\n\n", lowest);

    // Part (b): 2D Matrix Addition
    int matA[2][2] = {{1, 2}, {3, 4}};
    int matB[2][2] = {{5, 6}, {7, 8}};
    int sum[2][2];

    printf("--- 2D Matrix Addition Sum ---\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = matA[i][j] + matB[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
