#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main(){

FILE *fptr;

fptr=fopen("data.txt","w");

if(fptr == NULL){

    printf("File Creation Failed.");
    return 1;
}

printf("file Created Sucessfully.");

fclose(fptr);

    return 0;
}