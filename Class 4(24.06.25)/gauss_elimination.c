#include<stdio.h>
#include<stdlib.h>
void printfmatrix(float **,int );
void ApplyBackSubstitution(float **,float* ,int );
void convertToUpperTriangular(float **,int );
void print(float *,int );
int main()
{
	float **a;
	int n;
	printf("Enter the Unknown term: ");
	scanf("%d",&n);
	
	// allocate memory
	a = (float**)malloc(n * sizeof(float*));
	int i;
	for(i = 0; i < n; i++)
	{
	    a[i] = (float*)malloc((n+1) * sizeof(float));
	}
	//we just create a[n][n+1];
	
	// Allocate memory for row pointers
	float *value;
	value = (float*)malloc(n * sizeof(float));//the answer will be store in this variable
	
	
	//Input the Agumented matrix
	int j;
	for(i=0;i<n;i++)
    {		  
        for(j=0;j<n+1;j++)
        {		 
            printf("\na[%d][%d]=",i,j);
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
    
    //printing the original matrix
    printf("The matrix is\n");
    printfmatrix(a,n);
    
    // Make the matrix strictly diagonaly dominant if not by swaping maxtix row.
    for (i = 0; i < n - 1; i++) {
        int maxRow = i,k;
        for (k = i + 1; k < n; k++) {
            float val1 = (a[k][i] >= 0) ? a[k][i] : -a[k][i];
            float val2 = (a[maxRow][i] >= 0) ? a[maxRow][i] : -a[maxRow][i];
            if (val1 > val2) {
                maxRow = k;
            }
        }
        if (maxRow != i) {
            float *p = a[i];
            a[i] = a[maxRow];
            a[maxRow] = p;
        }
    }
    printf("After diagonal dominant:\n");
    printfmatrix(a,n);
    
    //convert the matrix to an upper triangular matrix
    convertToUpperTriangular(a,n);
    
    //now calculate the value of unknown term by backtracking
	ApplyBackSubstitution(a,value,n);
	
	//print the value of the unknowing variable
	print(value,n);
}

//function for print the matrix(2d)
void printfmatrix(float **a,int n)
{
	int i,j;
	for (i = 0; i < n; i++)
    {
        for (j = 0; j < n+1; j++)
        {
            printf(" %.2f ", a[i][j]);
        }
        printf("\n");
    }
}

//function to convet the matrix to an upper triangular matrix
void convertToUpperTriangular(float **a,int n)
{
    int i,j,k;
    float ratio;
    for( i=0;i<n;i++)
    {
      for(j=0;j<n;j++)
      	{
	    	if(j>i)
		    {
		     ratio=a[j][i]/a[i][i];
		     for(k=0;k<n+1;k++)
		        a[j][k]=a[j][k] -( ratio * a[i][k]);
		
		     //print the Matrix after changed row (Intermediate forms)
		     printf("\nIntermediate forms:\n");
		     printfmatrix(a,n);
		    }
    	}
    }
}

//Performs Back Substitution to find values of Unknowns
void ApplyBackSubstitution(float **a,float *value,int n)
{   
    int i,j;
    float sum;
    value[n-1]=a[n-1][n]/a[n-1][n-1];

    for(i=n-2;i>=0;i--)
    {
        sum=0;
        for(j=i+1;j<n;j++)
            sum=sum+a[i][j]*value[j];  
        value[i] = (a[i][n]-sum)/a[i][i];
    } 
}

//prints the Value of Unknowns
void print(float *value,int n)
{  
   int i;
   printf("\nValues of unknowns are:\n");
   for(i=0;i<n;i++)
      printf("Value[%d]=%.2f\n",i,value[i]);
   
}

