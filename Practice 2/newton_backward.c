#include<stdio.h>
#include<math.h>
void Printmatrix(float a[20][20],int n);
int main()
{
	int n;
	float a[20][20],x;
	printf("Enter the value of N:");
	scanf("%d",&n);
	printf("Enter the value of X:\n");
	int i;
	for(i=0;i<n;i++)
	{
		printf("X[%d][0]=",i);
		scanf("%f",&a[i][0]);
	}
	
	printf("Enter the value of Y:\n");
	for(i=0;i<n;i++)
	{
		printf("X[%d][0]=",i);
		scanf("%f",&a[i][1]);
	}
	int j;
	for(j=2;j<n+1;j++)
	{
		for(i=0;i<n+1-j;i++)
		{
			a[i][j]=a[i+1][j-1]-a[i][j-1];
		}
	}
	printf("\nDifference table:\n");
	Printmatrix(a,n);
	printf("Enter the value of x:");
	scanf("%f",&x);
	float h,u,u1,term,y;
	h=a[1][0]-a[0][0];
	u=(x-a[n-1][0])/h;
	u1=u;
	term=1;
	y=a[n-1][1];
	printf("\ny=%f\n",y);
	printf("h=%f\n",h);
	printf("u=%f\n",u);
	j=2;
	for(i=n-2;i>=0;i--)
	{
		y=y+((u1*a[i][j])/term);
		term=term*j;
		u1=u1*(u+(j-1));
		j++;
	}
	printf("y(%.2f)=%f",x,y);
	
	
}
void Printmatrix(float a[20][20],int n)
{
	int i,j;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n+1-i;j++)
		{
			printf("%.2f\t",a[i][j]);
		}
		printf("\n");
	}
}
