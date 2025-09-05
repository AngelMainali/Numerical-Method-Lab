#include <stdio.h>

int main() {
    int n, i, j, k;
    printf("Enter the size of the matrix: ");
    scanf("%d", &n);

    float a[n][2*n]; // augmented matrix [A | I]

    // Input matrix
    printf("Enter the elements of the matrix row by row:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    // Initialize augmented part with identity matrix
    for(i = 0; i < n; i++) {
        for(j = n; j < 2*n; j++) {
            if(j == i + n)
                a[i][j] = 1;
            else
                a[i][j] = 0;
        }
    }

    // Gauss-Jordan elimination
    for(i = 0; i < n; i++) {
        // Make the diagonal element 1
        float diag = a[i][i];
        if(diag == 0) {
            printf("Zero pivot encountered! Cannot invert.\n");
            return 1;
        }
        for(j = 0; j < 2*n; j++)
            a[i][j] /= diag;

        // Make other elements in column i zero
        for(j = 0; j < n; j++) {
            if(j != i) {
                float factor = a[j][i];
                for(k = 0; k < 2*n; k++) {
                    a[j][k] -= factor * a[i][k];
                }
            }
        }
    }

    // Print inverse matrix
    printf("Inverse of the matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = n; j < 2*n; j++) {
            printf("%.6f\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
