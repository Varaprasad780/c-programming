14.Aim: write a c program when all the case of switch are same
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an alphabet 26p61a05at: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':

            printf("%c is a Vowel", ch);
            break;

        default:
            printf("%c is a Consonant", ch);
    }

    return 0;
}



15.Aim:c program to display class awarded based on percentage using else-if ladder and switch
#include <stdio.h>

int main()
{
    float per;
    int grade;

    printf("Enter percentage 26p61a05at: ");
    scanf("%f", &per);

    if(per < 0 || per > 100)
    {
        printf("Invalid percentage");
        return 0;
    }

    if(per < 40)
        grade = 1;
    else if(per < 60)
        grade = 2;
    else if(per < 70)
        grade = 3;
    else
        grade = 4;

    switch(grade)
    {
        case 1:
            printf("Failed");
            break;

        case 2:
            printf("Second Class");
            break;

        case 3:
            printf("First Class");
            break;

        case 4:
            printf("Distinction");
            break;

        default:
            printf("Invalid Grade");
    }

    return 0;
}



