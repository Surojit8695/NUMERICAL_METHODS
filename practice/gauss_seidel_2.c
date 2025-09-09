#include<stdio.h>
#include<stdlib.h>
void display(float **a, int n);
int isDiagonallyDominant(float **x, int n);
void diagonallydominent(float **x, int n);
void gaussSeidel(float **a, float *x, int n, int max_iter);

void main() {
    int n, i, j, max_iter;

    printf("Enter the number of unknown equations: ");
    scanf("%d", &n);

    float **a = (float **)malloc(n * sizeof(float *));
    for (i = 0; i < n; i++) {
        a[i] = (float *)malloc((n + 1) * sizeof(float));
    }

    float *x = (float *)malloc(n * sizeof(float));//for storing the value

    printf("Enter the augmented matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j <= n; j++) {
        	printf("A[%d][%d]=",i,j);
            scanf("%f", &a[i][j]);
        }
        printf("\n");
    }

    printf("\nOriginal Matrix:\n");
    display(a, n);

    if (isDiagonallyDominant(a, n)) {
        printf("The matrix is already diagonally dominant\n");
    } else {
        diagonallydominent(a, n);
        printf("After making the matrix diagonally dominant:\n");
        display(a, n);
    }

    printf("Enter the maximum number of iterations for Gauss-Seidel: ");
    scanf("%d", &max_iter);

    // Initialize the solution vector
    for (i = 0; i < n; i++) {
        x[i] = 0;
    }

    gaussSeidel(a, x, n, max_iter);

    printf("Solution:\n");
    for (i = 0; i < n; i++) {
        printf("x%d = %.6f\n", i + 1, x[i]);
    }

    for (i = 0; i < n; i++) {
        free(a[i]);
    }
    free(a);
    free(x);
}

void diagonallydominent(float **x, int n) {
    int i, j, max;
    for(i = 0; i < n; i++) {
        float sum = 0.0;
        max = i;

        for(j = 0; j < n; j++) {
            if(i != j) {
                // Absolute value of x[i][j]
                if(x[i][j] >= 0) {
                    sum =sum+ x[i][j];
                } else {
                    sum =sum+ (-x[i][j]);
                }

                // Compare absolute values: |x[i][max]| < |x[i][j]|
                float abs_max, abs_val;
                if(x[i][max] >= 0) {
                    abs_max = x[i][max];
                } else {
                    abs_max = -x[i][max];
                }

                if(x[i][j] >= 0) {
                    abs_val = x[i][j];
                } else {
                    abs_val = -x[i][j];
                }

                if(abs_max < abs_val) {
                    max = j;
                }
            }
        }

        // Check if diagonal is <= sum of off-diagonals
        float abs_diag;
        if(x[i][i] >= 0) {
            abs_diag = x[i][i];
        } else {
            abs_diag = -x[i][i];
        }

        if(abs_diag <= sum) {
            float *p = x[i];
            x[i] = x[max];
            x[max] = p;
        }
    }
}


int isDiagonallyDominant(float **x, int n) {
    int i, j;
    for(i = 0; i < n; i++) {
        float sum = 0.0;
        for(j = 0; j < n; j++) {
            if(i != j) {
                if (x[i][j] >= 0) {
                    sum =sum+ x[i][j];
                } else {
                    sum =sum +(-x[i][j]);
                }
            }
        }

        float abs_diag;//absouloute diagonal will store here like a[1][1],a[2][2],a[3][3]
        if (x[i][i] >= 0) {
            abs_diag = x[i][i];
        } else {
            abs_diag = -x[i][i];
        }

        if(abs_diag < sum) {//|diagonal| > sum of |non-diagonal| in the same row (strictlydiagonally dominant)
        	return 0;		//|diagonal| < sum of |non-diagonal| in the same row(strictly not diagonally dominant)    
        }
    }
    return 1;
}


void gaussSeidel(float **a, float *x, int n, int max_iter) {
    int i, j, k;
    float sum, x_old, diff, delta;

    for(i = 0; i < n; i++)
        x[i] = 0.0;

    for(k = 0; k < max_iter; k++) {
        delta = 0.0;
        for(i = 0; i < n; i++) {
            sum = a[i][n];
            for(j = 0; j < n; j++) {
                if(j != i)
                    sum -= a[i][j] * x[j];
            }

            x_old = x[i];
            x[i] = sum / a[i][i];

            diff = x[i] - x_old;
            if(diff < 0) diff = -diff;
            if(diff > delta)
                delta = diff;
        }
        if(delta < 0.00001)
            break;
    }
}

void display(float **a, int n) {
    int i, j;
    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            printf("%.2f ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}
