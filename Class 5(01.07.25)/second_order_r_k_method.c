#include<stdio.h>
#include<conio.h>
#include<math.h>
float equation(float,float);
int main()
{
	//given x=0,y=2,h=0.2,q=0.8
    float k1,k2,k3,k4,k=0,x=0,y=0,h,q=0;
    printf("Enter the value of x:");
    scanf("%f",&x);
    printf("Enter the value of y:");
    scanf("%f",&y);
    printf("Enter the Steplength(h):");
    scanf("%f",&h);
    printf("Enter the finding value q:");
    scanf("%f",&q);
    while(x<q)
    {
    	k1=h*equation(x,y);
    	k2=h*equation((x+h),(y+k1));
    	k=(1.0/2.0*(k1+k2));
    	y=y+k;
    	x=x+h;
	}
	printf("the value of y(%.2f)=%.5f",q,y);
    
}
float equation(float x,float y)
{
    return (x*y);
}

