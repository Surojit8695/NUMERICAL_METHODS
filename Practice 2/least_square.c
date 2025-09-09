#include<stdio.h>
int main()
{
	float x[20],y[20];
	int n;
	printf("Enter the number of n:");
	scanf("%d",&n);
	printf("\nEnter the value of X:\n");
	int i;
	for(i=0;i<n;i++)
	{
		printf("X[%d]=",i);
		scanf("%f",&x[i]);
	}
	
	printf("\nEnter the value of Y:\n");
	for(i=0;i<n;i++)
	{
		printf("Y[%d]=",i);
		scanf("%f",&y[i]);
	}
	//summetion calculation
	float Sxy=0.0;
	float Sx=0.0;
	float Sy=0.0;
	float Sx2=0.0;
	for(i=0;i<n;i++)
	{
		Sxy=Sxy+x[i]*y[i];
		Sx=Sx+x[i];
		Sy=Sy+y[i];
		Sx2=Sx2+(x[i]*x[i]);
	}
	float b=((n*Sxy)-(Sx*Sy))/((n*Sx2)-(Sx*Sx));
	float a=((Sy)-(b*Sx))/n;
	printf("The equation is: Y=(%f)x + %f",a,b);
}
