#include <stdio.h>
//Variables & Data Types-Chapter-1;
int main(){
    
int a=20,b=60;
int temp;

printf("Before Swapping:\n");
printf("a=%d,b=%d\n",a,b);

temp=a;
a=b;
b=temp;

printf("After Swapping:\n");
printf("a=%d,b=%d\n",a,b);

    return 0;
}