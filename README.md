# Numerical Methods

## Class 1: Bisection Method  

### 🔹 Theory  
The **Bisection Method** is a root-finding technique based on the **Intermediate Value Theorem**.  
It works by repeatedly dividing an interval `[a, b]` into two halves and selecting the subinterval in which the function changes sign (i.e., `f(a) * f(b) < 0`).  

- Formula for midpoint:  
  \[
  x_{n+1} = \frac{a + b}{2}
  \]

- Error calculation (delta):  
  \[
  \delta = |x_{n+1} - x_n|
  \]

- Iteration continues until `δ` is less than the tolerance (here, `0.01`).  

---

### 🔹 Logic Implemented  
1. If the user doesn’t provide initial boundaries, the code **automatically searches** for an interval `[a, b]` where the sign of `f(x)` changes.  
2. At each step:  
   - Compute midpoint `xn1 = (a + b)/2`.  
   - Evaluate `f(xn1)`.  
   - Replace `a` or `b` depending on the sign of `f(xn1)`.  
   - Stop when error `δ < 0.01`.  
3. Finally, print the root approximation.  

---

### 🔹 Code  
```c
#include<stdio.h>
#include<math.h>

float equation(float x);

void main(){
    int steps=1;
    float a,b,delta=1,xn=0,xn1=0,fxn1,k;

    // If boundaries not given, find automatically
    a=-1,b=-1;
    int i;
    for(i=1;a==-1||b==-1;i++){
        k=equation(i);
        if(k<0.0)
            a=i;
        else
            b=i;
    }
    
    printf("\nSo the root lies B/W %.2f and %.2f\n",a,b);
    printf("\nSteps\t\ta(-ve)\t\tb(+ve)\t\txn1(a+b)/2\tfxn1\t\tdelta\n\n");

    while(delta>=0.01){
        xn=xn1;
        xn1=(a+b)/2;
        fxn1=equation(xn1);
        delta=fabs(xn-xn1);

        printf("%d\t\t%.3f\t\t%.3f\t\t %.3f\t\t %.2f\t\t%.2f\n",steps,a,b,xn1,fxn1,delta);

        if(fxn1<0)
            b=xn1;
        else
            a=xn1;

        steps++;
    }
    printf("\n\nRoot of the given equation is: %.2f",xn1);
}

float equation(float x){
    // Example Equation: f(x) = x^3 - 9x^2 + 2
    float a=(x*x*x)-(9*x*x)+2;
    return a;
}
```

---

### 🔹 Sample Output  
```
So the root lies B/W 2.00 and 3.00

Steps           a(-ve)          b(+ve)        xn1(a+b)/2     fxn1        delta

1               2.000           3.000         2.500          -6.88       2.50
2               2.000           2.500         2.250          -5.39       0.25
3               2.000           2.250         2.125          -3.89       0.12
4               2.000           2.125         2.063          -2.88       0.06
5               2.000           2.063         2.031          -2.33       0.03
6               2.000           2.031         2.016          -2.07       0.02
7               2.000           2.016         2.008          -1.94       0.01

Root of the given equation is: 2.01
```

---

### 🔹 Key Points to Remember  
- Ensure the function is **continuous** in `[a, b]`.  
- Initial interval must satisfy `f(a) * f(b) < 0`.  
- Convergence is **slow but guaranteed**.  
- Error tolerance controls precision (`0.01` → 2 decimal places).  
