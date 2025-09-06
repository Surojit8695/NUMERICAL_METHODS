//Using regular falsi method find the root of:X^3 + 2X - 2 = 0 , root lies b/w 0-1 ,correct upto 3 significant figure .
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
	
	float lower,upper;
	lower=equation(a);
	upper=equation(b);
	printf("\nSo the root lies between %.2f and %.2f\n",a,b);
	float an=a,bn=b;
	printf("\nSteps\tan\t\tbn\t\tf(an)\t\tf(bn)\t\thn\t\txn1\t\tf(xn1)\t\tdelta\n\n");
	while(delta>=0.001)//3 signifacant figure
	{
		fan=equation(an);
		fbn=equation(bn);
		hn=(fabs(fan)*(bn-an))/(fabs(fan)+(fabs(fbn)));
		xn=xn1;
		xn1=an+hn;
		fxn1=equation(xn1);
		delta=fabs(xn1-xn);
		
			printf("%d\t%.3f\t\t%.3f\t\t%.3f\t\t%.3f\t\t%.4f\t\t%.4f\t\t%.4f\t\t%.5f\n",steps,an,bn,fan,fbn,hn,xn1,fxn1,delta);
		if(lower<upper)
		{
			if(fxn1<0)
			{
				an=xn1;
			}
			else
			{
				bn=xn1;
			}
		}
		else
		{
			if(fxn1<0)
			{
				bn=xn1;
			}
			else
			{
				an=xn1;
			}
		}
		steps++;
	}
	printf("\n\nRoot of the given equation is:%.3f",xn1);
}
float equation(float x)
{
	float a=(x*x*x)+(2*x)-2;//X^3 + 2X - 2 = 0 , root lies b/w 0-1
	//float a=sin(x)+cos(x)-1;//sin(x)+cos(x)-1=0, root lies b/w 1-2
	//float a=(x*x*x)-(5*x)+1;//X^3 - 5X + 1 = 0, root lies b/w 0-1
	return a;
}
