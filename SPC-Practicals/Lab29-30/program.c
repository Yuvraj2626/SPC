#include <stdio.h>

int main() {
    // Part 1: Check whether an input alphabet is a vowel or consonant
    char ch;
    printf("--- Part 1: Vowel or Consonant ---\n");
    printf("Enter any alphabet: ");
    scanf(" %c", &ch); // Space before %c skips any leading whitespace/newline

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("'%c' is a Vowel.\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n", ch);
                break;
        }
    } else {
        printf("Error: '%c' is not a valid alphabet letter!\n", ch);
    }

    // Part 2: Check whether a number is positive, negative, or zero
    int num;
    printf("\n--- Part 2: Positive, Negative, or Zero ---\n");
    printf("Enter any integer: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is a Negative number.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
