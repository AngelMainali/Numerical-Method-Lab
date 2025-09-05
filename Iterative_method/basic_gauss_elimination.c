#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, k, maxRow;
    printf("Enter the number of unknowns: ");
    scanf("%d", &n);

    float a[n][n+1]; // augmented matrix
    float x[n];      // solution vector

    // Input augmented matrix
    printf("Enter the augmented matrix row by row:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j <= n; j++)
            scanf("%f", &a[i][j]);

    // Forward elimination with partial pivoting
    for(i = 0; i < n-1; i++) {
        // Partial pivoting: find max element in column i
        maxRow = i;
        for(k = i+1; k < n; k++) {
            if(fabs(a[k][i]) > fabs(a[maxRow][i]))
                maxRow = k;
        }

        // Swap row i with maxRow
        if(maxRow != i) {
            for(j = 0; j <= n; j++) {
                float temp = a[i][j];
                a[i][j] = a[maxRow][j];
                a[maxRow][j] = temp;
            }
        }

        // Eliminate entries below pivot
        for(j = i+1; j < n; j++) {
            float factor = a[j][i] / a[i][i];
            for(k = i; k <= n; k++)
                a[j][k] -= factor * a[i][k];
        }
    }

    // Back substitution
    for(i = n-1; i >= 0; i--) {
        x[i] = a[i][n];
        for(j = i+1; j < n; j++)
            x[i] -= a[i][j] * x[j];
        x[i] /= a[i][i];
    }

    // Print solution
    printf("Solution:\n");
    for(i = 0; i < n; i++)
        printf("x%d = %.6f\n", i+1, x[i]);

    return 0;
}
