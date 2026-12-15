#include <stdio.h>
#include <string.h>

//String-Chapter-08

int main(){
    
char str1[100];
char str2[100];

printf("Enter a String: ");
scanf("%99s",&str1);

strcpy(str2,str1);

printf("Original String =%s\n",str1);
printf("Copied String =%s\n",str2);

    return 0;
}