#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main()
{
    FILE *fptr;
    char word[50];
    int count=0;

    fptr = fopen("words.txt", "w");

    if (fptr == NULL)

        printf("Unable To Open File.");
        return 1;

    while(fscanf(fptr,"%49s",word) == 1){
        count++;
    }

    fclose(fptr);

    printf("Words =%d\n",count);

    return 0;
}