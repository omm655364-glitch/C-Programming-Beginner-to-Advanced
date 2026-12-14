#include <stdio.h>
//Pointers-Chapter-6;

int main(){

char str[100];
char *ptr;
int length = 0;

printf("Enter a String: ");
fgets(str,sizeof(str),stdin);

ptr=str;

while(*ptr != '\0' && *ptr != '\n'){

    length++;
    ptr++;
}

printf("Length Of String =%d\n",length);
    return 0;
}