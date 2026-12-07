38.Aim:Write a C program to find the maximum and minimum and average in an array of integers
#include <stdio.h>
int main()
{
    int a[100], n, i, min, max, sum = 0;
    float avg;
    printf("Enter n: ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    min = max = a[0];

    for (i = 0; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];
        if (a[i] > max)
            max = a[i];
        sum = sum + a[i];
    }
    avg = (float)sum / n;
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    printf("Average = %.2f\n", avg);
    return 0;
}



39.Aim:Write a C program to find mean,variance,standard deviation for a given list of elements
#include <stdio.h>
#include <math.h>

int main()
{
    int a[100], n, i, sum = 0;
    float mean, var = 0, sd;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
        return 1;
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    mean = (float)sum / n;
    for (i = 0; i < n; i++)
    {
        var = var + (a[i] - mean) *
                    (a[i] - mean);
    }
    var = var / n;
    sd = sqrt(var);
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", var);
    printf("Standard Deviation = %.2f\n", sd);
    return 0;
}


