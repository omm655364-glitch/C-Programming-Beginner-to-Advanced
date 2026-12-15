#include <stdio.h>
#include <string.h>
//String-Chapter-08
int main()
{
    char str[100];
    int i, length, flag = 0;

    printf("Enter a string: ");
    scanf("%99s", str);

    length = strlen(str);

    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - 1 - i])
        {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
    {
        printf("Palindrome string");
    }
    else
    {
        printf("Not a palindrome string");
    }

    return 0;
}