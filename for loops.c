16.Aim:write a C program to print an inverted right-angled triangle star pattern using nested for loop

#include <stdio.h>

int main()
{
    int i, j;
    for(i = 5; i >= 1; i--)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}

17.Aim:to write a C program to print a right-angled triangle star pattern using nested for loops

int main()
{
    int i, j;
    for(i = 1; i <= 5; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}




