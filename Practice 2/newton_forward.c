#include<stdio.h>
int main()
{
	int n;
	printf("Enter the value of n:");
	scanf("%d",&n);
	float a[20][20];
	printf("Enter the value of X:\n");
	int i,j;
	for(i=0;i<n;i++)
	{
		printf("A[%d][0]=",i);
		scanf("%f",&a[i][0]);
	}
	
	printf("Enter the value of Y:\n");
	
	for(i=0;i<n;i++)
	{
		printf("A[%d][1]=",i);
		scanf("%f",&a[i][1]);
	}
	//difference table
	for(j=2;j<n+1;j++)
	{
		for(i=0;i<n;i++)
		{
			a[i][j]=a[i+1][j-1]-a[i][j-1];
		}
	}
	printf("\nDifference table:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n+1-i;j++)
		{
			printf("%.1f\t",a[i][j]);
		}
		printf("\n");
	}
	printf("Enter the value of X:");
	scanf("%f",&x);
	u=x-a[0][0]/a[1][0]-a[0][0];
	y=a[0][1];
	u1=u;
	fact=1;
	for(i=2;i<n+1;i++)
	{
		y=y+(u*a[0][i])/fact;
		u=
		fact=fact*i;
		u1=u1*(u-(i-1));
	}
	
}
