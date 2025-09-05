#include <stdio.h>
#include <math.h>

// Define the function f(x)
double f(double x) {
    return x*x - 2;  // Example: f(x) = x^2 - 2
}

// Define the derivative f'(x)
double f_prime(double x) {
    return 2*x;      // f'(x) = 2x
}

int main() {
    double x0, x1, tol;
    int max_iter, i;

    // Input
    printf("Enter initial guess: ");
    scanf("%lf", &x0);
    printf("Enter tolerance: ");
    scanf("%lf", &tol);
    printf("Enter maximum number of iterations: ");
    scanf("%d", &max_iter);

    printf("\nIteration\tx_n\t\tf(x_n)\t\tf'(x_n)\t\tx_(n+1) = x_n - f(x_n)/f'(x_n)\n");

    for(i = 1; i <= max_iter; i++) {
        double fx = f(x0);
        double fpx = f_prime(x0);

        if(fpx == 0) {
            printf("Zero derivative encountered! Exiting.\n");
            return 1;
        }

        x1 = x0 - fx / fpx;  // Newton-Raphson formula

        // Print iteration details
        printf("%d\t\t%.6lf\t%.6lf\t%.6lf\t%.6lf - (%.6lf / %.6lf) = %.6lf\n", 
               i, x0, fx, fpx, x1, fx, fpx, x1);

        if(fabs(x1 - x0) < tol) {
            printf("\nRoot found: %.6lf\n", x1);
            return 0;
        }

        x0 = x1;
    }

    printf("\nMethod did not converge in %d iterations.\n", max_iter);
    return 0;
}
