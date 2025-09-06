#include<stdio.h>
#include<math.h>
float equation(float x);
float equation2(float x);
void main(){
	int steps=1;
	float a,b,delta=1,xn=0,xn1=0,fxn1,hn,fdxn1,k;
	printf("Enter the lower and upper boundary:");
	scanf("%f%f",&a,&b);

//	//if we dont given the boundary we have to find it
//	a=-1,b=-1;
//	int i;
//	for(i=1;a==-1||b==-1;i++)//i can be start from either 0 or 1.
//	// you may get the differen rooot but the answer is correct
//	{
//		k=equation(i);
//		if(k<0.0)
//		{
//			a=i;
//		}
//		else
//		{
//			b=i;
//		}
//	}
	
	printf("\nSo the root lies B/W %.2f and %.2f\n",a,b);
	
	if(a<b)//this is especially required when only lower and upper boundary is not given
	{
		xn1=a;
	}
	else
	{
		xn1=b;
	}
	//xn1=a;
	printf("\nSteps\t\txn\t\tf(xn)\t\tf'(xn)\t\thn\t\txn1\t\tdelta\n\n");
	while(delta>=0.0001)//4 Decimal place
	{
		xn=xn1;
		fxn1=equation(xn);
		fdxn1=equation2(xn);
		hn=(-(fxn1/fdxn1));
		xn1=xn+hn;
		delta=fabs(xn1-xn);
		printf("%d\t\t%.4f\t\t%.4f\t\t%.4f\t\t%.4f\t\t%.4f\t\t%.4f\n",steps,xn,fxn1,fdxn1,hn,xn1,delta);
		steps++;
	}
	printf("\n\nRoot of the given equation is:%.5f",xn1);
}
float equation(float x)
{
	float a=(x*x*x)-(8*x)-4;
	//float a=sin(x)+cos(x)-1;
	return a;
}
float equation2(float x)
{
	float a=(3*x*x)-8;
	//float a=cos(x)-sin(x);
	return a;
}
