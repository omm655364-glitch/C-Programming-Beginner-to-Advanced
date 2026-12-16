#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main(){

FILE *fptr;
char ch;

fptr=fopen("char.txt","w");

if(fptr == NULL){

    printf("Unable To Open File.");
    return 1;
}

fputc('A',fptr);

fclose(fptr);

fptr=fopen("char.txt","r");

if(fptr == NULL){
    
    printf("Unable To Read File.");
}

ch=fgetc(fptr);

printf("Charcter =%c\n",ch);

fclose(fptr);

    return 0;
}