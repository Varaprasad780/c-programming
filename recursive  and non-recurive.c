31.Aim:write a C program GCD using non-recursive function
#include <stdio.h>

int gcd(int a, int b)
{
    int r;

    while(b != 0)
    {
        r = a % b;
        a = b;
        b = r;
    }

    return a;
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("GCD = %d", gcd(a, b));

    return 0;
}







32.Aim:Write a C program GCD using recursive function
#include <stdio.h>

int gcd(int a, int b)
{
    if(b == 0)
    {
        return a;
    }

    // Recursive call
    return gcd(b, a % b);
}

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("GCD = %d", gcd(a, b));

    return 0;
}









33.aim:Factorial using non-recursive function

#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    // Calculate factorial using loop
    for(i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %d", factorial(n));

    return 0;
}




34.Aim:Factorial using recursive function
#include <stdio.h>

int factorial(int n)
{
    // Base condition
    if(n == 0 || n == 1)
    {
        return 1;
    }

    // Recursive call
    return n * factorial(n - 1);
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Factorial = %d", factorial(n));

    return 0;
}








35.Aim:write a C program generating Fibonacci series using recursive function
#include <stdio.h>

int fib(int n)
{
    // Base condition
    if(n <= 1)
    {
        return n;
    }

    // Recursive call
    return fib(n - 1) + fib(n - 2);
}

int main()
{
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", fib(i));
    }

    return 0;
}



36.Aim:to generate the Fibonacci series using non recursive function
#include <stdio.h>

void fib(int n)
{
    int a = 0, b = 1, c, i;

    // Generate Fibonacci series using loop
    for(i = 1; i <= n; i++)
    {
        printf("%d\t", a);

        c = a + b;
        a = b;
        b = c;
    }
}

int main()
{
    int n;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Call function
    fib(n);

    return 0;
}


37.Aim:To find the power of a number using a recursive function
#include <stdio.h>

int power(int x, int n)
{
    // Base condition
    if(n == 0)
    {
        return 1;
    }

    // Recursive call
    return x * power(x, n - 1);
}

int main()
{
    int x, n;

    printf("Enter base and exponent: ");
    scanf("%d%d", &x, &n);

    printf("Result = %d", power(x, n));

    return 0;
}









