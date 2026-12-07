5.aim:C Program to check whether a given number is a Palindrome or no
#include <stdio.h>
void palindrome(int n)
{
    int rev = 0, r, original;
    original = n;
    while (n != 0)
    {
        r = n % 10;
        rev = rev * 10 + r;
        n = n / 10;
    }
    if (original == rev)
        printf("%d is a palindrome number", original);
    else
        printf("%d is not a palindrome number", original);
}
int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    palindrome(n);       // Function calling
    return 0;
}





6.Aim:write a program on simple interest and compound interest
#include <stdio.h>

#include <math.h>

int main(){

    float principal, rate, time;
    float simple_interest, compound_interest, amount;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    // Calculate Simple Interest
    simple_interest = (principal * rate * time) / 100;

    // Calculate Compound Interest
    amount = principal * pow(1 + rate / 100, time);
    compound_interest = amount - principal;

    // Display Results
    printf("\nSimple Interest = %.2f", simple_interest);
    printf("\nCompound Interest = %.2f", compound_interest);
    printf("\nTotal Amount = %.2f\n", amount);

    return 0;
}





7.Aim:write a c program from celsius to fahrenheit

#include <stdio.h>

int main()
{
    float c, f;

    printf("Enter the value of Celsius: ");
    scanf("%f", &c);

    f = (c * 9 / 5) + 32;

    printf("The value of Fahrenheit = %.2f\n", f);

    return 0;
}


 




8.Aim:write a c program to swap two numbers
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Swapping two numbers
    c = a;
    a = b;
    b = c;

    printf("\nAfter swapping:");
    printf("\nFirst number = %d", a);
    printf("\nSecond number = %d\n", b);

    return 0;
}


