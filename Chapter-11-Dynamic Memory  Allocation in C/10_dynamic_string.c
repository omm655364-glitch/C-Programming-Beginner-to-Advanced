#include <stdio.h>
#include <stdlib.h>
#include <string.h>
//Dynamic Memory Allocation in C-Chapter-11

int main()
{
   char *str;

    str = (char *)malloc(100 * sizeof(char));

    if(str == NULL)
    {
        printf("Memory allocation failed.");
        return 1;
    }

    printf("Enter a String:");

    if(fgets(str , 100, stdin) == NULL){
        
        printf("Input Failed.");
        free(str);
        return 1;
    }

    str[strcspn(str,"\n")] = '\0';

    printf("Entered String = %s\n",str);

    free(str);

    return 0;
}