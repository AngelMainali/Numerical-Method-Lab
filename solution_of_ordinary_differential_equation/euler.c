#include <stdio.h>

// Define the function f(x, y) = dy/dx
float f(float x, float y) {
    return x + y;  // Example: dy/dx = x + y
}

int main() {
    float x0, y0, h, xn, y, x;
    int i = 0;

    // Input initial values and step size
    printf("Enter initial value of x (x0): ");
    scanf("%f", &x0);
    printf("Enter initial value of y (y0): ");
    scanf("%f", &y0);
    printf("Enter value of x at which y is to be found (xn): ");
    scanf("%f", &xn);
    printf("Enter step size h: ");
    scanf("%f", &h);

    // Initial conditions
    x = x0;
    y = y0;

    printf("\nStep-by-step output:\n");
    printf("i\t x\t\t y\t\t f(x,y)\n");
    while (x < xn) {
        float fx = f(x, y);
        printf("%d\t %.6f\t %.6f\t %.6f\n", i, x, y, fx);
        y = y + h * fx;
        x = x + h;
        i++;
    }

    printf("\nApproximate value of y at x = %.2f is %.6f\n", xn, y);

    return 0;
}

