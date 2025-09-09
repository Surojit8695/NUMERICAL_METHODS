#include <stdio.h>
#include <math.h>
float equation(float x);
int main() {
    float an, bn, cn = 0, cn1 = 0, fcn, delta = 1;
    int step = 1;

//    printf("Enter the lower boundary: ");
//    scanf("%f", &an);
//    printf("Enter the upper boundary: ");
//    scanf("%f", &bn);
    float i=0;
    while(1)
    {
    	if(equation(i)*equation(i+1)<0)
    	{
    		an=i;
			bn=i+1;
    		break;
		}
		i++;
	}
	
	printf("Root lies between %f and %f\n",an,bn);
    // Check if initial interval is valid
    if (equation(an) * equation(bn) > 0) {
        printf("Invalid interval: f(a) and f(b) must have opposite signs.\n");
        return 0;
    }

    printf("Step\t   an\t     bn\t     cn\t     f(cn)\n");
    printf("--------------------------------------------------\n");

    while (delta >= 0.001) {
        cn1 = cn;
        cn = (an + bn) / 2.0;
        fcn = equation(cn);
		printf("%d\t%.3f\t%.3f\t%.3f\t%.4f\n", step, an, bn, cn, fcn);
		if (equation(an) * fcn < 0)
            bn = cn;
        else
            an = cn;

        delta = fabs(cn1 - cn);
        step++;
    }
n
    printf("\nThe approximate root is: %.4f\n", cn);
    return 0;
}
float equation(float x) {
    return (x * x * x) - (9 * x * x) + 2;  // f(x) = x³ - 9x² + 2
}
