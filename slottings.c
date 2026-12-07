52.Aim: To write a C program that implements the Bubble Sort method to sort a given list of integers in ascending order.
#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;

    // Read number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    {
        scanf("%d", &a[i]);
    }

    // Insertion sort
    for(i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;

        // Shift larger elements to the right
        while(j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }

    // Display sorted array
    printf("Ascending order: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}




    53.Aim: To write a C program that sorts the given array of integers using Selection Sort in descending order.
#include <stdio.h>

int main()
{
    int a[100], n, i, j, max, temp;

    // Read number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Selection sort in descending order
    for(i = 0; i < n - 1; i++)
    {
        max = i;

        // Find maximum element
        for(j = i + 1; j < n; j++)
        {
            if(a[j] > a[max])
            {
                max = j;
            }
        }

        // Swap maximum with current element
        temp = a[i];
        a[i] = a[max];
        a[max] = temp;
    }

    // Display sorted array
    printf("Descending order: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}


54.Aim: To write a C program that sorts the given array of integers using Insertion Sort in ascending order.
#include <stdio.h>

int main()
{
    int a[100], n, i, j, key;

    // Read number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter elements: ");

    for(i = 0; i < n; i++)
// Bubble Sort
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Display sorted array
    printf("Ascending order: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
