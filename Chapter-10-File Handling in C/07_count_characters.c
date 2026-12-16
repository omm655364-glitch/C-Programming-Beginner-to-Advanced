#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main()
{
    FILE *fptr;
    char ch;
    int count=0;

    fptr = fopen("text.txt", "w");

    if (fptr == NULL)

        printf("Unable To Open File.");
        return 1;

    while((ch = fgetc(fptr)) != EOF){
        count++;
    }

    fclose(fptr);

    printf("Characters =%d\n",count);

    return 0;
}