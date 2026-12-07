49.Aim: To write a C program to display the contents of a file to the standard output device.
#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    // Open the file
    fp = fopen("data.txt", "r");

    // Check file opening
    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    // Read and display file contents
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    // Close the file
    fclose(fp);

    return 0;
}


50.Aim: To write a C program which copies one file to another, converting all lowercase characters into their uppercase equivalents.
#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp1, *fp2;
    int ch;

    // Open source file
    fp1 = fopen("source.txt", "r");

    if (fp1 == NULL)
    {
        printf("Source file not found");
        return 1;
    }

    // Open destination file
    fp2 = fopen("target.txt", "w");

    if (fp2 == NULL)
    {
        printf("Destination file cannot be opened");
        fclose(fp1);
        return 1;
    }

    // Read and convert characters
    while ((ch = fgetc(fp1)) != EOF)
    {
        ch = toupper((unsigned char)ch);
        fputc(ch, fp2);
    }

    // Close both files
    fclose(fp1);
    fclose(fp2);

    printf("File copied successfully");

    return 0;
}


51.Aim: To write a C program to merge two files into a third file.
#include <stdio.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    int ch;

    // Open first file
    fp1 = fopen("file1.txt", "r");

    // Open second file
    fp2 = fopen("file2.txt", "r");

    // Open third file
    fp3 = fopen("file3.txt", "w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("File opening error");
        if (fp1 != NULL) fclose(fp1);
        if (fp2 != NULL) fclose(fp2);
        if (fp3 != NULL) fclose(fp3);
        return 1;
    }

    // Copy first file contents
    while ((ch = fgetc(fp1)) != EOF)
    {
        fputc(ch, fp3);
    }

    // Copy second file contents
    while ((ch = fgetc(fp2)) != EOF)
    {
        fputc(ch, fp3);
    }

    // Close all files
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files merged successfully");

    return 0;
}

