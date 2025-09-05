#include <stdio.h>
#include <math.h>

// Define the function f(x)
double f(double x) {
    return x*x - 2;  // Example: f(x) = x^2 - 2
}

int main() {
    double x0, x1, x2, tol;
    int max_iter, i;

    // Input
    printf("Enter first initial guess (x0): ");
    scanf("%lf", &x0);
    printf("Enter second initial guess (x1): ");
    scanf("%lf", &x1);
    printf("Enter tolerance: ");
    scanf("%lf", &tol);
    printf("Enter maximum number of iterations: ");
    scanf("%d", &max_iter);

    printf("\nIteration\tx_(n-1)\t\tx_n\t\tf(x_n)\t\tx_(n+1)\n");

    for(i = 1; i <= max_iter; i++) {
        double fx0 = f(x0);
        double fx1 = f(x1);

        if(fx1 - fx0 == 0) {
            printf("Division by zero encountered! Exiting.\n");
            return 1;
        }

        x2 = x1 - fx1 * (x1 - x0) / (fx1 - fx0);  // Secant formula

        printf("%d\t\t%.6lf\t%.6lf\t%.6lf\t%.6lf\n", i, x0, x1, fx1, x2);

        if(fabs(x2 - x1) < tol) {
            printf("\nRoot found: %.6lf\n", x2);
            return 0;
        }

        x0 = x1;
        x1 = x2;
    }

    printf("\nMethod did not converge in %d iterations.\n", max_iter);
    return 0;
}
