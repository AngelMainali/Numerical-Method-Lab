#include <stdio.h>

// Define the function to integrate here:
float f(float x) {
    return 1 / (1 + x * x);  // Example function
}

int main() {
    float a, b, h, sum = 0.0;
    int n, i;

    printf("Enter lower limit a: ");
    scanf("%f", &a);
    printf("Enter upper limit b: ");
    scanf("%f", &b);
    printf("Enter even number of intervals n: ");
    scanf("%d", &n);

    if (n % 2 != 0) {
        printf("Error: Number of intervals n must be even.\n");
        return 1;
    }

    h = (b - a) / n;

    printf("\ni\t x_i\t\t f(x_i)\t\t coefficient\t partial sum\n");
    sum = f(a) + f(b);
    printf("0\t%.6f\t %.6f\t 1\t\t %.6f\n", a, f(a), sum);

    for (i = 1; i < n; i++) {
        float x = a + i * h;
        float fx = f(x);
        int coeff;

        if (i % 2 == 0) {
            coeff = 2;
            sum += 2 * fx;
        } else {
            coeff = 4;
            sum += 4 * fx;
        }

        printf("%d\t%.6f\t %.6f\t %d\t\t %.6f\n", i, x, fx, coeff, sum);
    }

    printf("%d\t%.6f\t %.6f\t 1\t\t %.6f\n", n, b, f(b), sum);

    float result = (h / 3) * sum;
    printf("\nApproximate integral = %.6f\n", result);

    return 0;
}

