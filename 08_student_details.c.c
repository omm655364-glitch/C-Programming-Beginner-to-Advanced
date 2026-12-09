#include <stdio.h>
//Variables & Data Types-Chapter-1;
int main(){
    
char name[60];
int age;

printf("Enter Students Name:");
scanf("%49s",name);

printf("Enter Students Age:");
scanf("%d",&age);

printf("-------------------------\n");
printf("   Students Details\n");
printf("-------------------------\n");

printf("Name:%s\n",name);
printf("Age=%d",age);

    return 0;
}