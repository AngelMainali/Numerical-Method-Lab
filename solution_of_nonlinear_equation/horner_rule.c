#include <stdio.h>

int main() {
    int n, i;
    double x, result;

    // Input the degree of the polynomial
    printf("Enter the degree of the polynomial: ");
    scanf("%d", &n);

    double coeff[n+1];  // coefficients: a0 + a1*x + a2*x^2 + ...

    // Input coefficients
    printf("Enter the coefficients from highest degree to constant term:\n");
    for(i = 0; i <= n; i++) {
        scanf("%lf", &coeff[i]);
    }

    // Input value of x
    printf("Enter the value of x: ");
    scanf("%lf", &x);

    // Horner's Rule
    result = coeff[0];  // start with the highest degree coefficient
    for(i = 1; i <= n; i++) {
        result = result * x + coeff[i];
    }

    printf("The value of the polynomial at x = %.6lf is %.6lf\n", x, result);

    return 0;
}
