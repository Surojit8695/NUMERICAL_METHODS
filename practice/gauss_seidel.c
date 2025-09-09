#include <stdio.h>
#include <stdlib.h>

void display(double **, int);
void diagonallydominent(double **, int);
int isDiagonallyDominant(double **, int);
void gaussSeidel(double **a, double *, int, int);


int main(){
  int n, i, j, max_iter;

  printf("Enter the number of equations: ");
  scanf("%d", &n);

  double **a = (double **)malloc(n * sizeof(double *));
  for (i = 0; i < n; i++){
    a[i] = (double *)malloc((n + 1) * sizeof(double));
  }

  double *x = (double *)malloc(n * sizeof(double));

  printf("Enter the augmented matrix (coefficients and constants):\n");
  for (i = 0; i < n; i++){
    for (j = 0; j <= n; j++){
      scanf("%lf", &a[i][j]);
    }
  }

  printf("\nInitial Matrix:\n");
  display(a, n);

  if (isDiagonallyDominant(a, n)){
    printf("The matrix is already diagonally dominant\n");
  }
  else{
    diagonallydominent(a, n);
    printf("After making the matrix diagonally dominant:\n");
    display(a, n);
  }

  printf("Enter the maximum number of iterations for Gauss-Seidel: ");
  scanf("%d", &max_iter);

  gaussSeidel(a, x, n, max_iter);

  printf("Solution:\n");
  for (i = 0; i < n; i++){
    printf("x%d = %.6lf\n", i + 1, x[i]);
  }

  for (i = 0; i < n; i++){
    free(a[i]);
  }
  free(a);
  free(x);

  return 0;
}

void display(double **a, int n){
  int i, j;
  for (i = 0; i < n; i++){
    for (j = 0; j <= n; j++){
      printf("%.3lf ", a[i][j]);
    }
    printf("\n");
  }
  printf("\n");
}

void diagonallydominent(double **x, int n){

  int i, j, max;
  for (i = 0; i < n; i++){
    double sum = 0.0;
    max = i;
    for (j = 0; j < n; j++){
      if (i != j){
        sum += x[i][j] >= 0 ? x[i][j] : -x[i][j];
        if ((x[i][max] >= 0 ? x[i][max] : -x[i][max]) < (x[i][j] >= 0 ? x[i][j] : -x[i][j])){
          max = j;
        }
      }
    }

    if ((x[i][i] >= 0 ? x[i][i] : -x[i][i]) <= sum){
      double *p = x[i];
      x[i] = x[max];
      x[max] = p;
    }
  }
}

int isDiagonallyDominant(double **x, int n){
  int i, j;
  for (i = 0; i < n; i++){
    double sum = 0.0;
    for (j = 0; j < n; j++){
      if (i != j){
        sum += x[i][j] >= 0 ? x[i][j] : -x[i][j];
      }
    }
    if ((x[i][i] >= 0 ? x[i][i] : -x[i][i]) < sum){
      return 0;
    }
  }
  return 1;
}

void gaussSeidel(double **a, double *x, int n, int max_iter){
  int i, j, k;
  double sum, x_old, diff, max_diff;

  for (i = 0; i < n; i++)
    x[i] = 0.0;

  for (k = 0; k < max_iter; k++){
    max_diff = 0.0;
    for (i = 0; i < n; i++){
      sum = a[i][n];
      for (j = 0; j < n; j++){
        if (j != i)
          sum -= a[i][j] * x[j];
      }

      x_old = x[i];
      x[i] = sum / a[i][i];

      diff = x[i] - x_old;
      if (diff < 0)
        diff = -diff;
      if (diff > max_diff)
        max_diff = diff;
    }
    if (max_diff < 0.00001)
      break;
  }
}
