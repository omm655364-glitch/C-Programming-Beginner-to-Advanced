#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10

int main(){

FILE *fptr;
char name[60];
int age;

fptr=fopen("student.txt","w");

if(fptr == NULL){

    printf("Unable To Open File.");
    return 1;
}

fprintf(fptr,"Omm 18");

fclose(fptr);

fptr=fopen("student.txt","r");

if(fptr == NULL){
    
    printf("Unable To Read File.");
}

fscanf(fptr,"%49s %d",name,&age);
printf("Name =%s\n",name);
printf("Age =%d\n",age);

fclose(fptr);

    return 0;
}