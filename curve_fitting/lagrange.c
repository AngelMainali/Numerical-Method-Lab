#include <stdio.h>

// Function for Lagrange Interpolation
double lagrangeInterpolation(double x[], double y[], int n, double xp) {
    double yp = 0;  // result
    
    for (int i = 0; i < n; i++) {
        double term = y[i];
        for (int j = 0; j < n; j++) {
            if (i != j) {
                term = term * (xp - x[j]) / (x[i] - x[j]);
            }
        }
        yp += term;
    }
    return yp;
}

int main() {
    int n;
    printf("Enter number of data points: ");
    scanf("%d", &n);

    double x[n], y[n];
    printf("Enter x values:\n");
    for (int i = 0; i < n; i++) scanf("%lf", &x[i]);

    printf("Enter y values:\n");
    for (int i = 0; i < n; i++) scanf("%lf", &y[i]);

    double xp;
    printf("Enter the value of x to interpolate: ");
    scanf("%lf", &xp);

    double yp = lagrangeInterpolation(x, y, n, xp);
    printf("Interpolated value at x = %.2lf is %.4lf\n", xp, yp);

    return 0;
}
