#include <stdio.h>
#include <math.h>

// Define the function g(x)
double g(double x) {
    return sqrt(2);  // Example: x = sqrt(2), root of x^2 - 2 = 0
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

    printf("\nIteration\tx_n\t\tg(x_n)\t\t|x_(n+1)-x_n|\n");

    for(i = 1; i <= max_iter; i++) {
        x1 = g(x0);  // Fixed Point formula: x_(n+1) = g(x_n)
        double diff = fabs(x1 - x0);

        printf("%d\t\t%.6lf\t%.6lf\t%.6lf\n", i, x0, x1, diff);

        if(diff < tol) {
            printf("\nRoot found: %.6lf\n", x1);
            return 0;
        }

        x0 = x1;
    }

    printf("\nMethod did not converge in %d iterations.\n", max_iter);
    return 0;
}
