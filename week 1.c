1.Aim:To develop a program to find maximum and minimum number

#include <stdio.h>

int main()
{
    int a, b, c;
    int max, min;

    printf("Enter Three Numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c)
        max = a;
    else if (b >= a && b >= c)
        max = b;
    else
        max = c;

    // Finding Minimum
    if (a <= b && a <= c)
        min = a;
    else if (b <= a && b <= c)
        min = b;
    else
        min = c;

    printf("\nMaximum Number = %d", max);
    printf("\nMinimum Number = %d", min);

    return 0;
}


2.Aim:C Program to Check Whether a Number is Even or Odd Using Conditional Operator
#include <stdio.h>

int main()
{
    int num;

    printf("Enter a Number: ");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("%d is Even", num)
                   : printf("%d is Odd", num);

    return 0;
}



3.Aim:C Program to Check Whether a Given Year is a Leap Year
#include <stdio.h>

int main()
{
    int year;

    printf("Enter a Year: ");
    scanf("%d", &year);

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
    {
        printf("%d is a Leap Year.", year);
    }
    else
    {
        printf("%d is Not a Leap Year.", year);
    }

    return 0;
}








4.Aim:Check whether a given number is Prime

#include <stdio.h>
int main()
{
    int n, i, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n <= 1)
    {
        printf("%d is not a prime number.", n);
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            if (n % i == 0)
                count++;
        }
        if (count == 2)
            printf("%d is a prime number.", n);
        else
            printf("%d is not a prime number.", n);
    }
   return 0;
}


