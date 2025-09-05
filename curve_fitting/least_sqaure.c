#include <stdio.h>

int main() {
    int n;
    printf("Enter number of data points: ");
    scanf("%d", &n);

    double x[n], y[n];
    double sum_x = 0, sum_y = 0, sum_xy = 0, sum_x2 = 0;

    // Input data points
    printf("Enter x values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &x[i]);
    }

    printf("Enter y values:\n");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &y[i]);
    }

    // Calculate required sums
    for (int i = 0; i < n; i++) {
        sum_x += x[i];
        sum_y += y[i];
        sum_xy += x[i] * y[i];
        sum_x2 += x[i] * x[i];
    }

    // Calculate slope (b) and intercept (a)
    double b = (n * sum_xy - sum_x * sum_y) / (n * sum_x2 - sum_x * sum_x);
    double a = (sum_y - b * sum_x) / n;

    printf("\nEquation of best fit line: y = %.4lf + %.4lfx\n", a, b);

    // Predict y for a given x
    double xp;
    printf("\nEnter value of x to predict y: ");
    scanf("%lf", &xp);
    double yp = a + b * xp;
    printf("Predicted value at x = %.2lf is y = %.4lf\n", xp, yp);

    return 0;
}
