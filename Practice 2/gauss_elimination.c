#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void printMatrix(float a[20][20],int n);
void Backsubtraction(float a[20][20],int n,float* v);
void UpperTriangular(float a[20][20],int n);
void Printvalue(float *value,int n);
int main()
{
	float a[20][20],value[20];
	int n;
	printf("Enter the number of unknown(N):");
	scanf("%d",&n);
	int i,j;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n+1;j++)
		{
			printf("A[%d][%d]=",i,j);
			scanf("%f",&a[i][j]);
			if(i==j)
			{
				if(a[i][j]==0)
				{
					printf("Disgonal element must be non-zero");
					exit(1);
				}
			}
		}
	}
	printf("\nOriginal matrix is:\n");
	printMatrix(a,n);
	UpperTriangular(a,n);
	printf("\nUpperTriangular matrix is:\n");
	printMatrix(a,n);
	Backsubtraction(a,n,value);
	printf("\nAfter solution the solution are:\n");
	Printvalue(value,n);
	
}
void Backsubtraction(float a[20][20],int n,float* value)
{
	value[n-1]=a[n-1][n]/a[n-1][n-1];
	int i,j,k;
	for(i=n-2;i>=0;i--)
	{
		float sum=0.0;
		for(j=i+1;j<n;j++)
		{
			sum=sum+a[i][j]*value[j];
		}
		value[i]=(a[i][n]-sum)/a[i][i];
	}
}
void Printvalue(float *value,int n)
{
	int i;
	char c=88;
	for(i=0;i<n;i++)
	{
		
		printf("%c=%f\n",c,value[i]);
		c=c+1;
	}
}
void UpperTriangular(float a[20][20],int n)
{
	int i,j;
	float ratio;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n+1;j++)
		{
			if(j>i)
			{
				ratio=a[j][i]/a[i][i];
				int k;
				for(k=0;k<n+1;k++)
				{
					a[j][k]=a[j][k]-(ratio*a[i][k]);
				}
			}
		}
		
	}
}
void printMatrix(float a[20][20],int n)
{
	int i,j;
	for(i=0;i<n;i++)
	{
		for(j=0;j<n+1;j++)
		{
			printf("%.3f\t",a[i][j]);
		}
		printf("\n");
	}
}
