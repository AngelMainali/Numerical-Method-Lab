#include <stdio.h>
#include <math.h>

// Define the function f(x) you want to integrate
double f(double x) {
    return 1.0 / (1.0 + x * x);  // Example: f(x) = 1 / (1 + x^2)
}

int main() {
    double a, b; // lower and upper limits
    int n;       // number of subintervals

    printf("Enter lower limit (a): ");
    scanf("%lf", &a);

    printf("Enter upper limit (b): ");
    scanf("%lf", &b);

    printf("Enter number of subintervals (n): ");
    scanf("%d", &n);

    double h = (b - a) / n;  // step size
    double sum = f(a) + f(b);

    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        sum += 2 * f(x);
    }

    double result = (h / 2.0) * sum;

    printf("\nApproximate value of integration = %.6lf\n", result);

    return 0;
}
