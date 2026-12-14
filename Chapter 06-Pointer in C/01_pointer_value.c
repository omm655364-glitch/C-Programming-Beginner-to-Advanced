#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int num=60;

int *ptr=&num;

printf("Value Of Number=%d\n",num);

printf("Adress Of Number=%p\n",&num);

printf("Adress Stored In ptr=%p\n",ptr);

printf("Value Using Pointer=%d\n",*ptr);

    return 0;
}