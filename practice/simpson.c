#include <stdio.h>
#include <math.h>
float equation(float x);
int main() {
	float a,b,n,h,y1=0.0,y2=0.0,y3=0.0,a1,t,s;
    printf("Enter the lower limit(a):");
    scanf("%f",&a);
    printf("Enter the upper limit(b):");
    scanf("%f",&b);
    printf("Enter the interval(n):");
    scanf("%f",&n);
    int step=1;
    h=(b-a)/n;//steplength
    int i;
    for(i=0;i<=n;i++)
    {
    	a1=equation(a);
		if (i==0||i==n)
		{
    		y1=y1+a1;
    		
		}
		else if(i%2==0)
    	{
    		y3=y3+a1;
		}
		else 
		{
    		y2=y2+a1;
		}
		a=a+h;
	}
	printf("%f\t%f\t%f\n",y1,y2,y3);
	t=h/2*(y1+2*(y2+y3));
	printf("%f\n",t);
	s=h/3*(y1+4*y2+2*y3);
	printf("%f",s);
    return 0;
}
float equation(float x) {
    //return (x * x * x*x) ;
    return (4*x)-(3*x*x);
}
