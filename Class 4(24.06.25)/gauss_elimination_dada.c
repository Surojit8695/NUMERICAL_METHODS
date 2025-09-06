
#include<stdio.h>
#include<stdlib.h>
void display(float a[10][10],int);
int main()
{
    int i,j,n,t=2,k=2,l=2,h;
    float a[10][10],m[10],x[10],s;
    printf("enter the number of equation :");
    scanf("%d",&n);
    printf("\nenter the value of co-efficient matrix:\n");
    for(i=1;i<=n;i++)
    {		  
        for(j=1;j<=n+1;j++)
        {		 
            printf("\nenter the element for a%d%d=",i,j);
            scanf("%f",&a[i][j]);
            if(i==j)
            {
                
                if(a[i][j]==0)
                {
                    printf("\nError: The diagonal element must be non-zero\n");
                    exit(1);
                }
            }
            
        }
    }
    
    printf("\n\nThe matrix are\n\n");
    display(a,n);
    h=1;
    while(l<=n)
    {
        k=l;
        while(k<=n)
        {
            m[k]=(float)(a[t][h]/a[h][h]);
            k++;
            t++;
        }
        t=l;
        for(i=l;i<=n;i++)
        {
            s=m[i];
            for(j=1;j<=n+1;j++)
            {
                a[i][j]=(a[i][j]-(s*a[h][j]));
            }
        }
        printf("\nMatrix after pass %d\n",h);
        l++;
        h++;
        t++;
        printf("\n");
        display(a,n);
    }
    k=n;
    
    while(k>=1)
    {
        x[k]=0;
        k--;
    }
    k=n;
    while(k>=1)
    {
        j=n;
        s=a[k][n+1];
        while(j>=1)
        {
            s=s-(x[j]*a[k][j]);
            j--;
        }
        x[k]=(float)s/a[k][k];
        k--;
    }
    printf("\nthe solution are :");
	for(k=1;k<=n;k++)
      // printf("\n\nx%d=%.2f",k,x[k]);//x1 x2 x3
        printf("\n\n%c=%.2f",k+87,x[k]);// x y z
    
}
void display(float a[10][10],int k)
{
    int i,j;
    for(i=1;i<=k;i++)
    {
        for(j=1;j<=k+1;j++)
        {
            printf("%.3f\t",a[i][j]);
        }
        printf("\n");
    }
}

