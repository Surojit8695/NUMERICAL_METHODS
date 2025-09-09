#include<stdio.h>
#include<math.h>
float equation(float x);
void main(){
	int step=1;
	float h,a,b,n,xi,fyi,y0=0.0,y1=0.0,y2=0.0;
	printf("Enter the lower and upper boundary(a,b):");
	scanf("%f%f",&a,&b);//a=0,b=1
	printf("Enter the Interval(n):");
	scanf("%f",&n);
	h=(b-a)/n;
	int i;
	xi=a;
	for(i=0;i<=n;i++)
	{
		fyi=equation(xi);
		if(i==0||i==n)
		{
			y0=y0+fyi;
		}
		else if(i%2==0)
		{
			y2=y2+fyi;
		}
		else
		{
			y1=y1+fyi;
		}
		xi=xi+h;
	}
	//Simpson
	float TS=(h/2.0*(y0+(2*(y1+y2))));
	printf("\nUsing Simpson 1/3 rule(Exact value):%.2f",TS);
	//Simpson
	float IS=(h/3.0*(y0+(4*y1)+(2*y2)));
	printf("\nUsing Simpson 1/3 rule(Exact value):%.2f",IS);
}
float equation(float x)
{
	float a=(4*x)-(3*x*x);
	return a;
}
