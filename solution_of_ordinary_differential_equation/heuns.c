#include <stdio.h>

// Define the function dy/dx = f(x, y)
float f(float x, float y) {
    return x + y;  // Example ODE: dy/dx = x + y
}

int main() {
    float x0, y0, xn, h, x, y, y_predict, slope1, slope2;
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

    printf("\nStep-by-step output (Heun’s Method):\n");
    printf("i\t x\t\t y\t\t f(x,y)\t\t y_predict\t f(x+h, y_predict)\t y_new\n");

    while (x < xn - 1e-6) {  // use tolerance to avoid floating errors
        slope1 = f(x, y);                       // f(x, y)
        y_predict = y + h * slope1;             // Euler prediction
        slope2 = f(x + h, y_predict);           // f(x+h, y_predict)
        float y_new = y + (h / 2) * (slope1 + slope2);  // Corrected y

        printf("%d\t%.6f\t%.6f\t%.6f\t%.6f\t%.6f\t\t%.6f\n",
               i, x, y, slope1, y_predict, slope2, y_new);

        // update values for next step
        y = y_new;
        x += h;
        i++;
    }

    printf("\nApproximate value of y at x = %.2f is %.6f\n", xn, y);

    return 0;
}
