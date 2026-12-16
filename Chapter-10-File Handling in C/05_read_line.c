#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main(){

FILE *fptr;
char text[100];

fptr=fopen("message.txt","w");

if(fptr == NULL){

    printf("Unable To Open File.");
    return 1;
}

fputs(fptr,"Welcome To C Programming");

fclose(fptr);

fptr=fopen("message.txt","r");

if(fptr == NULL){
    
    printf("Unable To Read File.");
}

fgets(fptr,text,sizeof(text));

printf("%s",text);

fclose(fptr);

    return 0;
}