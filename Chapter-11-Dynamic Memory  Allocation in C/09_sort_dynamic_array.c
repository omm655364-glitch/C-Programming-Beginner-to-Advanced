#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11

int main()
{
    int *ptr;
    int i, j, temp;

    ptr = (int *)malloc(5 * sizeof(int));

    if(ptr == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    printf("Enter 5 numbers:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &ptr[i]);
    }

    for(i = 0; i < 4; i++)
    {
        for(j = 0; j < 4 - i; j++)
        {
            if(ptr[j] > ptr[j + 1])
            {
                temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array in ascending order:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}