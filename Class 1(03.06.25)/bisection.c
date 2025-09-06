#include<stdio.h>
#include<math.h>
float equation(float x);
void main(){
	int steps=1;
	float a,b,delta=1,xn=0,xn1=0,fxn1,k;
//	printf("Enter the lower and upper boundary:");
//	scanf("%f%f",&a,&b);

	//if we dont given the boundary we have to find it
	a=-1,b=-1;
	int i;
	for(i=1;a==-1||b==-1;i++)//i can be start from either 0 or 1.
	// you may get the differen rooot but the answer is correct
	{
		k=equation(i);
		if(k<0.0)
		{
			a=i;
		}
		else
		{
			b=i;
		}
	}
	
	printf("\nSo the root lies B/W %.2f and %.2f\n",a,b);
	printf("\nSteps\t\ta(-ve)\t\tb(-ve)\t\txn1(a+b)/2\tfxn1\t\tdelta\n\n");
	while(delta>=0.01)//4 signifacant figure
	{
		xn=xn1;
		xn1=(a+b)/2;//xn1=c;
		//xn1=xn1*(3.14159/180);// degree to redian conversation
		fxn1=equation(xn1);
		delta=fabs(xn-xn1);
		printf("%d\t\t%.3f\t\t%.3f\t\t %.3f\t\t %.2f\t\t%.2f\n",steps,a,b,xn1,fxn1,delta);
		if(fxn1<0)
		{
			b=xn1;	
		}
		else
		{
			a=xn1;
		}
		steps++;
	}
	printf("\n\nRoot of the given equation is:%.2f",xn1);
}
float equation(float x)
{
	//Equation X^3 - 9x + 1
	//float a=(x*x*x)-(9*x)+1;
	//float a=pow(10,x)+sin(x)+(2*x)
	//float a=(2*x)-(3*sin(x))-5;
	//float a=sin(x)+cos(x)-1;
	float a=(x*x*x)-(9*x*x)+2;
	return a;
}
