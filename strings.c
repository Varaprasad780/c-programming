40.Aim:Write a C program that uses function to insert a sub-string into a given main string from a given position
#include <stdio.h>
#include <string.h>

void insert(char str[], char sub[], int pos)
{
    char temp[200];
    int i, k = 0;

    for (i = 0; i < pos - 1; i++)
        temp[k++] = str[i];

    for (i = 0; sub[i] != '\0'; i++)
        temp[k++] = sub[i];

    for (i = pos - 1; str[i] != '\0'; i++)
        temp[k++] = str[i];

    temp[k] = '\0';

    strcpy(str, temp);
}

int main()
{
    char str[100], sub[100];
    int pos;

    printf("Enter main string: ");
    scanf("%99s", str);

    printf("Enter substring: ");
    scanf("%99s", sub);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > strlen(str) + 1)
    {
        printf("Invalid position");
        return 1;
    }

    insert(str, sub, pos);

    printf("Result: %s", str);

    return 0;
}


41.Aim:Write a C program that uses function to delete n character from a given position in a given string
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int pos, n, i;

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter number of characters to delete: ");
    scanf("%d", &n);

    if (pos < 1 || n < 0 ||
        pos - 1 + n > strlen(str))
    {
        printf("Invalid position");
        return 1;
    }

    for (i = pos - 1; str[i + n] != '\0'; i++)
    {
        str[i] = str[i + n];
    }

    str[i] = '\0';

    printf("Result: %s", str);

    return 0;
}


42.Aim:To write a C program to determine whether the given string is a palindrome or not in both directions, with or without a meaning.
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, flag = 1;

    printf("Enter a string: ");
    scanf("%99s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not a palindrome");

    return 0;
}


43.Aim:To write a C program to display the position of a character ch in a given string and return -1 if the string does not contain the character ch.
#include <stdio.h>

int search(char str[], char ch)
{
    int i;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
            return i + 1;
    }

    return -1;
}

int main()
{
    char str[100], ch;
    int pos;

    printf("Enter a string: ");
    scanf("%99s", str);

    printf("Enter character: ");
    scanf(" %c", &ch);

    pos = search(str, ch);

    if (pos == -1)
        printf("Character not found");
    else
        printf("Position = %d", pos);

    return 0;
}


44.Aim:Write a C program to count the lines,words and characters in a given text
#include <stdio.h>

int main()
{
    char ch;
    int lines = 0, words = 0, characters = 0;
    int inword = 0;

    printf("Enter text (Ctrl+D to stop):\n");

    while ((ch = getchar()) != EOF)
    {
        characters++;

        if (ch == '\n')
            lines++;

        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            inword = 0;
        }
        else if (inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    printf("Lines = %d\n", lines);
    printf("Words = %d\n", words);
    printf("Characters = %d\n", characters);

    return 0;
}




45.Aim:write a c program to arrange given n strings in alphabetical order
#include <stdio.h>
#include <string.h>

int main()
{
    char str[20][50], temp[50];
    int n, i, j;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    if (n < 1 || n > 20)
        return 1;

    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        scanf("%49s", str[i]);
    }

    // Sort strings alphabetically
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (strcmp(str[i], str[j]) > 0)
            {
                strcpy(temp, str[i]);
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("\nAlphabetical Order:\n");

    for (i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}


46.Aim: To write a C program to find the total and average marks of five subjects for three students using structures.
#include <stdio.h>

struct student
{
    int marks[5];
    int total;
    float average;
};

int main()
{
    struct student s[3];
    int i, j;

    for(i = 0; i < 3; i++)
    {
        s[i].total = 0;

        printf("Enter marks of student %d:\n", i + 1);

        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 5.0;
    }

    for(i = 0; i < 3; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Total = %d\n", s[i].total);
        printf("Average = %.2f\n", s[i].average);
    }

    return 0;
}




47.Aim: To write a C program to demonstrate nested structures by storing and displaying student details, including date of birth.
#include <stdio.h>

struct date
{
    int day, month, year;
};

struct student
{
    int rollno;
    char name[30];
    struct date dob;
};

int main()
{
    struct student s;

    printf("Enter roll number: ");
    scanf("%d", &s.rollno);

    printf("Enter name: ");
    scanf("%29s", s.name);

    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d %d %d",
          &s.dob.day,
          &s.dob.month,
          &s.dob.year);

    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.rollno);
    printf("Name = %s\n", s.name);

    printf("Date of Birth = %02d/%02d/%04d\n",
           s.dob.day,
           s.dob.month,
           s.dob.year);

    return 0;
}

48.Aim: To write a C program to demonstrate a self-referential structure using a linked list.
#include <stdio.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node n1, n2, n3;
    struct node *ptr;

    n1.data = 10;
    n2.data = 20;
    n3.data = 30;

    n1.next = &n2;
    n2.next = &n3;
    n3.next = NULL;

    ptr = &n1;

    printf("Linked List:\n");

    while(ptr != NULL)
    {
        printf("%d -> ", ptr->data);
        ptr = ptr->next;
    }

    printf("NULL\n");

    return 0;
}

