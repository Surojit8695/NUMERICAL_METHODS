#include<stdio.h>
float equation(float x,float y);
int main()
{
	float h,k1,k2,k3,k4,k,x,q,y;
	printf("Enter the value of x:");
	scanf("%f",&x);
	printf("Enter the value of y:");
	scanf("%f",&y);
	printf("Enter the steplength:");
	scanf("%f",&h);
	
	
	printf("Enter the value of x to be found(q):");
	scanf("%f",&q);
	printf("\nX\tY\tK1\tK2\tK3\tK4\tq\tY_new\t\tK\n");
	int i=1;
	while(x<q)
	{
		k1=h*equation(x,y);
		k2=h*equation(x+(h/2),y+(k1/2));
		k3=h*equation(x+(h/2),y+(k2/2));
		k4=h*equation(x+h,y+k3);
		k=(1/6.0*(k1+2*k2+2*k3+k4));
		y=y+k;
		x=x+h;
		i++;
		printf("\ny(%.1f)=%.4f",x,y);
	}
	printf("\ny(%.1f)=%.4f",q,y);
}
float equation(float x,float y)
{
	return x-y;
}
