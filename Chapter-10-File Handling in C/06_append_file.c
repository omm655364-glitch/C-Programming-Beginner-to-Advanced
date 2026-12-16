#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main()
{
    FILE *fp;

    fp = fopen("data.txt", "a");

    if (fp == NULL)
        return 1;

    fprintf(fp, "Hello C");

    fclose(fp);

    printf("Data appended");

    return 0;
}