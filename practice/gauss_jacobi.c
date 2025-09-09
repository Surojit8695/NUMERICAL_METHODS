// 8. Gauss Jacobi
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

void makeDiagonallyDominant(float a[20][20], int n);

int main() {
    int i, j, f = 0, l = 1, n, h;
    float a[20][20], x[20], m[20], delta[20], s;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Enter the augmented matrix (coefficients and constants):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j <= n; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%f", &a[i][j]);
        }
    }

    // Try to make diagonally dominant
    makeDiagonallyDominant(a, n);

    // Check again if diagonally dominant
    for (i = 0; i < n; i++) {
        s = 0;
        for (j = 0; j < n; j++) {
            if (j != i) s += fabs(a[i][j]);
        }
        if (fabs(a[i][i]) < s) {
            printf("Matrix is not diagonally dominant, convergence may fail.\n");
            break;
        }
    }

    printf("\nSteps:\n");
    for (i = 0; i < n; i++) {
        printf("x[%d]\t\t", i + 1);
        x[i] = 0;
        delta[i] = 0;
    }
    printf("\n0");
    for (i = 0; i < n; i++)
        printf("\t%.2f", x[i]);
    printf("\n");

    while (1) {
        for (i = 0; i < n; i++)
            m[i] = x[i];  // store previous values

        if (l > 2) {
            f = 0;
            for (i = 0; i < n; i++) {
                if (delta[i] < 0.01) // tolerance
                    f++;
            }
            if (f == n)
                break;
        }

        for (i = 0; i < n; i++) {
            s = a[i][n];
            for (h = 0; h < n; h++) {
                if (h != i)
                    s -= a[i][h] * m[h];  // use old values
            }
            x[i] = s / a[i][i];
        }

        for (i = 0; i < n; i++)
            delta[i] = fabs(x[i] - m[i]);

        printf("%d", l);
        for (i = 0; i < n; i++)
            printf("\t%.6f", x[i]);

        l++;
        printf("\n");
    }

    printf("\nFinal values are:\n");
    for (i = 0; i < n; i++)
        printf("x[%d] = %.6f\n", i + 1, x[i]);

    return 0;
}

// Function to rearrange rows for diagonal dominance
void makeDiagonallyDominant(float a[20][20], int n) {
    int i, j, k, maxRow;
    for (i = 0; i < n; i++) {
        maxRow = i;
        for (k = i + 1; k < n; k++) {
            if (fabs(a[k][i]) > fabs(a[maxRow][i])) {
                maxRow = k;
            }
        }
        if (maxRow != i) {
            // Swap rows
            for (j = 0; j <= n; j++) {
                float temp = a[i][j];
                a[i][j] = a[maxRow][j];
                a[maxRow][j] = temp;
            }
        }
    }
}

