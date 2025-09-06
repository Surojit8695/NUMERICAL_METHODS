//Using secant  method find the root of: xe^x -1 =0,correct upto 3 decimal places .
#include<stdio.h>
#include<math.h>
float equation(float x);
void main(){
	int steps=1;
	float a,b,delta=1,xn,xn1=1,fxn1,hn,k;
	float fan,fbn;
	printf("Enter the lower and upper boundary:");
	scanf("%f%f",&a,&b);

//	//if we dont given the boundary we have to find it
//	a=-1,b=-1;
//	int i;
//	for(i=0;a==-1||b==-1;i++)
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
	
	printf("\nSo the root lies between %.2f and %.2f\n",a,b);
	float an=a,bn=b;
	printf("\nSteps\tan\t\tbn\t\tf(an)\t\tf(bn)\t\txn1\t\tdelta\n\n");
	while(delta>=0.001)//3 signifacant figure
	{
		fan=equation(an);
		fbn=equation(bn);
		xn=xn1;
		xn1=(bn-((fbn*(bn-an))/(fbn-fan)));
		delta=fabs(xn1-xn);
		printf("%d\t%.3f\t\t%.3f\t\t%.3f\t\t%.3f\t\t%.4f\t\t%.4f\n",steps,an,bn,fan,fbn,xn1,delta);
		an=bn;
		bn=xn1;
		steps++;
	}
	printf("\n\nRoot of the given equation is:%.3f",xn1);
}
float equation(float x)
{
	float a=x*exp(x)-1;//xe^x - 1 = 0
	//float a=(x*x*x)-(5*x)+1;//X^3 - 5X + 1 = 0
	//float a=(x*x*x)-(9*x)+1;//X^3 - 9X + 1 = 0
	return a;
}
