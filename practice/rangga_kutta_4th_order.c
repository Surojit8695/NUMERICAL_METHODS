#include <stdio.h>
#include <math.h>

// Define the differential equation dy/dx = f(x,y)
float f(float x, float y) {
    return (x + y);  // Example: dy/dx = x + y
}

int main() {
    float x0, y0, xn, h, k1, k2, k3, k4, y;
    int n, i;

    // Input initial conditions
    printf("Enter initial value of x (x0): ");
    scanf("%f", &x0);
    printf("Enter initial value of y (y0): ");
    scanf("%f", &y0);
    printf("Enter step size h: ");
    scanf("%f", &h);
    printf("Enter final value of x (xn): ");
    scanf("%f", &xn);

    // Number of steps
    n = (int)((xn - x0) / h);

    printf("\nStep\t   x\t\t   y\n");
    printf("---------------------------------\n");
    y = y0;
    for (i = 0; i < n; i++) {
        k1 = h * f(x0, y);
        k2 = h * f(x0 + h / 2, y + k1 / 2);
        k3 = h * f(x0 + h / 2, y + k2 / 2);
        k4 = h * f(x0 + h, y + k3);

        y = y + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
        x0 = x0 + h;

        printf("%d\t%.4f\t%.6f\n", i + 1, x0, y);
    }

    printf("\nApproximate solution at x = %.2f is y = %.6f\n", xn, y);

    return 0;
}

