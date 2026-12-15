#include <stdio.h>
#include <stdlib.h>
//String-Chapter-8;

int main(){
char str[100];

printf("Enter a String: ");
fgets(str,sizeof(str),stdin);

printf("You Entered :%s",str);



    return 0;
}