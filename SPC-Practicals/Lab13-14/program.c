#include <stdio.h>

int main() {
    int a = 12, b = 5, x = 10;

    printf("Initial values: a = %d, b = %d, x = %d\n\n", a, b, x);

    // 1. Arithmetic
    printf("Arithmetic: Add=%d, Sub=%d, Mul=%d, Div=%d, Mod=%d\n",
           a + b, a - b, a * b, a / b, a % b);

    // 2. Relational
    printf("Relational: (a > b)=%d, (a == b)=%d\n",
           a > b, a == b);

    // 3. Logical
    printf("Logical   : (a > 0 && b > 0)=%d, !(a == b)=%d\n",
           (a > 0 && b > 0), !(a == b));

    // 4. Bitwise
    printf("Bitwise   : AND=%d, OR=%d, XOR=%d, LeftShift=%d\n",
           a & b, a | b, a ^ b, a << 1);

    // 5. Increment
    printf("Increment : Post-inc(x++)=%d, Pre-inc(++x)=%d\n",
           x++, ++x);

    return 0;
}
