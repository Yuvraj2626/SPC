#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[30];
    struct Date joinDate; // Nested structure
};

int main() {
    // Storing details for 2 employees for simplicity
    struct Employee employees[2] = {
        {1001, "Rajesh", {15, 8, 2020}},
        {1002, "Sunita", {10, 12, 2021}}
    };

    printf("--- Employee Joinee Database ---\n");
    for (int i = 0; i < 2; i++) {
        printf("ID: %d | Name: %s | Joining Date: %02d-%02d-%d\n",
               employees[i].id,
               employees[i].name,
               employees[i].joinDate.day,
               employees[i].joinDate.month,
               employees[i].joinDate.year);
    }

    return 0;
}
