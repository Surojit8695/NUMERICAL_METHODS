#include<stdio.h>
#include<math.h>
void Printmatrix(float a[20][20],int n);
int main()
{
	int i,n;
	float x[20],y[20];
	printf("Enter the number of n:");
	scanf("%d",&n);
	printf("Enter the value of X:\n");
	for(i=0;i<n;i++)
	{
		printf("X[%d]=",i);
		scanf("%f",&x[i]);
	}
	
	printf("Enter the value of Y:\n");
	for(i=0;i<n;i++)
	{
		printf("Y[%d]=",i);
		scanf("%f",&y[i]);
	}
	//Apply formula
	float a;
	printf("\nEnter the value of x:");
	scanf("%f",&a);
	float sum=0.0;
	int j;
	for(i=0;i<n;i++)
	{
		float term=1.0;
		for(j=0;j<n;j++)
		{
			if(i!=j)
			{
				term=term*((a-x[j])/(x[i]-x[j]));
			}
		}
		sum=sum+term*y[i];
	}
	printf("the result is:%f",sum);
	
	
}

