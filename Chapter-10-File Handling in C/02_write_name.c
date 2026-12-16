#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main(){

FILE *fptr;

fptr=fopen("name.txt","w");

if(fptr == NULL){

    printf("Unable To Open File.");
    return 1;
}

fprintf(fptr,"My Name Is Omm Prakash.");

printf("Data Written Sucessfully.");

fclose(fptr);

    return 0;
}