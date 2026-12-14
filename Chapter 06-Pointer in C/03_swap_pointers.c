#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int a=12,b=20;
int temp;

int *ptr1=&a;
int *ptr2=&b;

printf("Before Swapping: a=%d,b=%d\n",a,b);

temp=*ptr1;

*ptr1=*ptr2;

*ptr2=temp;

printf("After Swapping: a=%d,b=%d\n",a,b);



    return 0;
}