#include <stdio.h>

int main() {
    int num, originalNum, remainder, result = 0;

    printf("Enter a three-digit integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Extract digits and calculate sum of cubes
    for (int temp = num; temp > 0; temp = temp / 10) {
        remainder = temp % 10;
        result = result + (remainder * remainder * remainder);
    }

    // Check if the sum of cubes matches the original number
    if (result == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
