#include <stdio.h>
#include <math.h>

float equation(float x);
float equation2(float x);

int main() {
    float xn = 0, fxn = 0, fdxn = 0, xn1 = 0, delta = 1, bn, cn1, hn;
    int step = 1;

    // Automatically find an interval [xn, bn] where root lies
    float i = 0;
    while (1) {
        if (equation(i) * equation(i + 1) < 0) {
            xn = i;
            bn = i + 1;
            break;
        }
        i++;
    }

    printf("Root lies between %f and %f\n", xn, bn);
    printf("Step\txn\tf(xn)\tf'(xn)\t\thn\txn+1\n");
    printf("-------------------------------------------------------\n");

    while (delta >= 0.001) {
        cn1 = xn1;
        fxn = equation(xn);
        fdxn = equation2(xn);
        hn = -(fxn / fdxn);
        xn1 = xn + hn;
        xn = xn1;

        printf("%d\t%.3f\t%.3f\t%.3f\t\t%.3f\t%.4f\n",
               step, xn, fxn, fdxn, hn, xn1);

        delta = fabs(cn1 - xn1);
        step++;
    }

    printf("\nThe approximate root is: %.4f\n", xn1);
    return 0;
}

float equation(float x) {
    return (x * x) - (4 * x) - 10;  // f(x) = x² - 4x - 10
}

float equation2(float x) {
    return (2 * x) - 4;  // f'(x) = 2x - 4
}

