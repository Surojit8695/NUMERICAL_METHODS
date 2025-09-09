#include <stdio.h>
#include <math.h>
float equation(float x);
int main() {
    float an, bn, cn = 0, cn1 = 0, fcn, delta = 1, fan, fbn,hn,xn1,fxn1;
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

    printf("Step\t   an\t     bn\t     fan\t     fbn\thn\txn1\tfxn1\n");
    printf("--------------------------------------------------\n");

    while (delta >= 0.001) {
    	cn=xn1;
        fan=equation(an);
        fbn=equation(bn);
        //hn=((fabs(fan)*(bn-an))/(fabs(an)+fabs(bn)));
        hn=(fabs(fan)*(bn-an))/(fabs(fan)+(fabs(fbn)));
        xn1=an+hn;
        fxn1=equation(xn1);
		printf("%d\t%.3f\t%.3f\t%.3f\t%.4f\t%.3f\t%.3f\n", step, an, bn, fan, fbn,hn,xn1,fxn1);
		if (fxn1 < 0)
            an = xn1;
        else
            bn = xn1;

        delta = fabs(xn1 - cn);
        step++;
    }

    printf("\nThe approximate root is: %.4f\n", xn1);
    return 0;
}
float equation(float x) {
    return (x * x * x) + (2  * x) - 2;
}
