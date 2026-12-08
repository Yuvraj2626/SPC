#include <stdio.h>
#include <string.h> // Essential library for string operations

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char temp[50];
    int choice;

    printf("--- String Library Functions Menu ---\n");
    printf("1. Get String Length (strlen)\n");
    printf("2. Copy String (strcpy)\n");
    printf("3. Join Strings (strcat)\n");
    printf("4. Compare Strings (strcmp)\n");

    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of \"%s\" is: %lu\n", str1, (unsigned long)strlen(str1));
            break;
        case 2:
            strcpy(temp, str1);
            printf("Copied string into temp: %s\n", temp);
            break;
        case 3:
            strcat(str1, str2);
            printf("Concatenated String: %s\n", str1);
            break;
        case 4:
            if (strcmp(str1, str2) == 0) {
                printf("Strings are completely identical.\n");
            } else {
                printf("Strings are different.\n");
            }
            break;
        default:
            printf("Invalid selection!\n");
    }

    return 0;
}
