#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){

int num,i;
int fact=1;

printf("Enter a Number:");
scanf("%d",&num);

for(i=1; i <= num; i++){

  fact = fact * i;
}

printf("Factorial=%d\n",fact);

    return 0;
}