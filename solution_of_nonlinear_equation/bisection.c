#include <stdio.h>
#include <math.h>  // Required for fabs()

// Function to find root of
float f(float x) {
    return x*x*x - x - 2;  // Example: f(x) = x� - x - 2
}

int main() {
    float a, b, mid;
    int steps = 0;

    // Input values
    printf("Enter first guess (a): ");
    scanf("%f", &a);
    printf("Enter second guess (b): ");
    scanf("%f", &b);

    // Check if guesses are valid
    if (f(a) * f(b) > 0) {
        printf("Invalid guesses. f(a) and f(b) must have opposite signs.\n");
        return 0;
    }

    // Repeat until the difference is small
    while ((b - a) >= 0.0001) {
        mid = (a + b) / 2;

        // Show current step
        printf("Step %d: a = %.4f, b = %.4f, mid = %.4f, f(mid) = %.4f\n",
               ++steps, a, b, mid, f(mid));

        // Correct root check using tolerance
        if (fabs(f(mid)) < 0.0001)
            break;

        // Decide which half to keep (based on sign of f(a)*f(mid))
        if (f(a) * f(mid) < 0)
            b = mid;
        else
            a = mid;
    }

    printf("\nRoot is approximately: %.4f\n", mid);
    return 0;
}

