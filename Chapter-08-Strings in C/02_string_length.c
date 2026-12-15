#include <stdio.h>
#include <string.h>
//String-Chapter-8;

int main(){
    
char str1[100];
char str2[100];

printf("Enter a String: ");
scanf("%s",&str1);

strcpy(str1,str2);

printf("Original String =%s\n",str1);
printf("Copied String =%s\n",str2);


    return 0;
}