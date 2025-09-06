#include<stdio.h>
#include<math.h>

void Printmatrix(float a[20][20], int n);
int isApplicable(float a[20][20], int n);

int main()
{
    int n;
    printf("Enter the number of equations: ");
    scanf("%d", &n);

    float a[20][20];
    printf("\nEnter the augmented matrix:\n");

    int i, j;
    for(i=0; i<n; i++)
    {
        for(j=0; j<n+1; j++)
        {
            printf("A[%d][%d]=", i, j);
            scanf("%f", &a[i][j]);
        }
    }

    printf("\nOriginal matrix:\n");
    Printmatrix(a, n);

    if(isApplicable(a, n) == 0)
    {
        printf("\nMatrix is NOT diagonally dominant. Jacobi method may not converge.\n");
        return 0;
    }
    else
    {
        printf("\nMatrix is diagonally dominant. Applying Jacobi method...\n");

        float value_old[20], value_new[20];
        int iteration, i, j, k, flag;
        int maxiteration = 50;   // maximum iterations
        float tolerance = 0.001; // stopping condition

        // initialize guesses
        for(i=0; i<n; i++)
        {
            value_old[i] = 0.0;
        }

        // iteration loop
        for(iteration=1; iteration<=maxiteration; iteration++)
        {
            for(i=0; i<n; i++)
            {
                float sum = 0;
                for(j=0; j<n; j++)
                {
                    if(i != j)
                    {
                        sum += a[i][j] * value_old[j]; // use old values
                    }
                }
                value_new[i] = (a[i][n] - sum) / a[i][i];
            }

            // check for convergence
            flag = 0;
            for(k=0; k<n; k++)
            {
                if(fabs(value_new[k] - value_old[k]) > tolerance)
                {
                    flag = 1; // not yet converged
                }
            }

            // if converged
            if(flag == 0)
            {
                printf("\nSolution after %d iterations:\n", iteration);
                for(k=0; k<n; k++)
                {
                    printf("x[%d] = %.6f\n", k+1, value_new[k]);
                }
                return 0;
            }

            // update old values
            for(k=0; k<n; k++)
            {
                value_old[k] = value_new[k];
            }
        }

        printf("\nDid not converge within %d iterations.\n", maxiteration);
    }

    return 0;
}

// function for checking if the matrix is diagonally dominant
int isApplicable(float a[20][20], int n)
{
    int i, j;
    for(i=0; i<n; i++)
    {
        float sum = 0;
        for(j=0; j<n; j++) // only first n columns (coeff matrix)
        {
            if(i != j)
            {
                sum += fabs(a[i][j]);
            }
        }
        if(fabs(a[i][i]) <= sum)
        {
            return 0;  // fails diagonal dominance check
        }
    }
    return 1; // all rows satisfy condition
}

// function for printing the matrix
void Printmatrix(float a[20][20], int n)
{
    int i, j;
    for(i=0; i<n; i++)
    {
        for(j=0; j<n+1; j++)
        {
            printf("%.2f ", a[i][j]);
        }
        printf("\n");
    }
}

