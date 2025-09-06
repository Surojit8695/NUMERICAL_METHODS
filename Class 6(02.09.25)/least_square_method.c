#include <stdio.h>
#include <stdlib.h>

int main() {
    float a, b, x[30], y[30], sumX = 0, sumY = 0, sumX2 = 0, sumXY = 0;
    int i, n;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("\nEnter the values of x:\n");
    for (i = 0; i < n; i++) {
        printf("x[%d] : ", i + 1);
        scanf("%f", &x[i]);
    }

    printf("\nEnter the values of y:\n");
    for (i = 0; i < n; i++) {
        printf("y[%d] : ", i + 1);
        scanf("%f", &y[i]);
    }

    printf("\nx\t\ty\t\tx*x\t\tx*y\n");
    for (i = 0; i < n; i++) {
        sumX  += x[i];            // Sx
        sumY  += y[i];            // Sy
        sumX2 += x[i] * x[i];     // Sx²
        sumXY += x[i] * y[i];     // Sxy

        printf("%.1f\t\t%.1f\t\t%.1f\t\t%.1f\n", x[i], y[i], x[i]*x[i], x[i]*y[i]);
    }

    b = ((n * sumXY) - (sumX * sumY)) / ((n * sumX2) - (sumX * sumX));
    a = (sumY - (b * sumX)) / n;

    printf("\nThe required equation is: Y = %.2f + %.2fX\n", a, b);

    return 0;
}

