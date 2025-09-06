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
	h=((b-a)/n);//steplength h=0.1
	printf("\nSteplength(h)=%.3f",h);
	printf("\nStep\t\tXi\t\tYi\t\tY0\t\tY1\t\tY2\n");
	xi=a;
	int i;
	for(i=0;i<=n;i++)
	{
		
		fyi=equation(xi);
		if(i==0||i==n)
		{
			y0=	y0+fyi;
			printf("%d\t\t%.3f\t\t%.3f\t\t%.3f\t\tX\t\tX\n",step,xi,fyi,fyi);
			xi=xi+h;	
		}
		else if(i%2==0)
		{
			y2=y2+fyi;
			printf("%d\t\t%.3f\t\t%.3f\t\tX\t\tX\t\t%.3f\n",step,xi,fyi,fyi);	
			xi=xi+h;
		}
		else
		{
			y1=y1+fyi;
			printf("%d\t\t%.3f\t\t%.3f\t\tX\t\t%.3f\t\tX\n",step,xi,fyi,fyi);
			xi=xi+h;
		}
		step++;
	}
	
	
	
	//Simpson
	float IS=(h/3*(y0+(4*y1)+(2*y2)));
	printf("\nUsing Simpson 1/3 rule(Exact value):%.2f",IS);
	
	
}
float equation(float x)
{
	float a=(4*x)-(3*x*x);
	return a;
}
