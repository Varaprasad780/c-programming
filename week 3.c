9.Aim:To write a c program addition of two numbers

#include <stdio.h>

int main()
{
    int a, b, sum;

    printf("Enter two numbers 26p61a05at: ");
    scanf("%d%d", &a, &b);

    sum = a + b;

    printf("Sum = %d", sum);

    return 0;
}



10.Aim:to write a c program subtraction of two numbers
#include <stdio.h>

int main()
{
    int a, b, sub;

    printf("Enter two numbers 26p61a05at: ");
    scanf("%d%d", &a, &b);

    sub = a - b;

    printf("Subtraction = %d", sub);

    return 0;
}




11.Aim:to write a c program multiplication of two numbers
#include <stdio.h>

int main()
{
    int a, b, mul;

    printf("Enter two numbers 26p61a05at: ");
    scanf("%d%d", &a, &b);

    mul = a * b;

    printf("Multiplication = %d", mul);

    return 0;
}


12.Aim:to write a program division of two numbers using c
#include <stdio.h>

int main()
{
    float a, b;

    printf("Enter two numbers 26p61a05at: ");
    scanf("%f%f", &a, &b);

    if(b != 0)
        printf("Division = %.2f", a/b);
    else
        printf("Division is not possible");

    return 0;
}


13.Aim:c program - arithmetic operations using switch statement
#include <stdio.h>

int main()
{
    int a, b;
    char choice;

    printf("Enter first number 26p61a05at: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &choice);

    switch(choice)
    {
        case '+':
            printf("Addition = %d", a+b);
            break;

        case '-':
            printf("Subtraction = %d", a-b);
            break;

        case '*':
            printf("Multiplication = %d", a*b);
            break;

        case '/':
            if(b != 0)
                printf("Division = %.2f", (float)a/b);
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}


