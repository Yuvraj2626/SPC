#include <stdio.h>
#include <math.h> // Essential for sqrt() function

int main() {
    // Inputs
    float u = 5.0, a = 9.8, t = 2.0;
    float b = 16.0, c = 3.0, p = 3.0;

    // Output storage
    float V, S, T, H;

    // 1. V = u + at
    V = u + (a * t);

    // 2. S = ut + 0.5 * a * t^2
    S = (u * t) + (0.5f * a * t * t);

    // 3. T = 2a + sqrt(b) + 9c
    T = (2 * a) + sqrt(b) + (9 * c);

    // 4. H = sqrt(b^2 + p^2)
    H = sqrt((b * b) + (p * p));

    // Results
    printf("--- Equation Evaluation Results ---\n");
    printf("1. Final Velocity (V)   = %.2f\n", V);
    printf("2. Displacement (S)     = %.2f\n", S);
    printf("3. Value of Equation (T)= %.2f\n", T);
    printf("4. Hypotenuse (H)       = %.2f\n", H);

    return 0;
}
