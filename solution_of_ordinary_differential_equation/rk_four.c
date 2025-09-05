#include <stdio.h>

// Define the function dy/dx = f(x, y)
float f(float x, float y) {
    return x + y;  // Example ODE: dy/dx = x + y
}

int main() {
    float x0, y0, xn, h, x, y;
    int i = 0;

    // Input
    printf("Enter initial value of x (x0): ");
    scanf("%f", &x0);
    printf("Enter initial value of y (y0): ");
    scanf("%f", &y0);
    printf("Enter value of x at which y is to be found (xn): ");
    scanf("%f", &xn);
    printf("Enter step size h: ");
    scanf("%f", &h);

    x = x0;
    y = y0;

    printf("\nStep-by-step output (RK4 Method):\n");
    printf("i\t x\t\t y\t\t k1\t\t k2\t\t k3\t\t k4\t\t y_new\n");

    while (x < xn - 1e-6) {  // small tolerance for floating point
        float k1 = h * f(x, y);
        float k2 = h * f(x + h / 2, y + k1 / 2);
        float k3 = h * f(x + h / 2, y + k2 / 2);
        float k4 = h * f(x + h, y + k3);

        float y_new = y + (k1 + 2*k2 + 2*k3 + k4) / 6;

        printf("%d\t%.6f\t%.6f\t%.6f\t%.6f\t%.6f\t%.6f\t%.6f\n",
               i, x, y, k1, k2, k3, k4, y_new);

        y = y_new;
        x += h;
        i++;
    }

    printf("\nApproximate value of y at x = %.2f is %.6f\n", xn, y);

    return 0;
}
