#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int num = 50;

int *ptr = &num;
int **pptr = &ptr;

printf("Value Of Number =%d\n",num);
printf("Value Using ptr =%d\n",*ptr);
printf("Value Using pptr =%d\n",**pptr);

    return 0;
}