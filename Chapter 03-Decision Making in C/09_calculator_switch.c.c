#include <stdio.h>
//Conditional Statements-Chapter-3;
int main(){
  
int a,b;
char op;

printf("Enter an Character (+, - , * , /):");
scanf("%c",&op);

printf("Enter Two Numbers:");
scanf("%d %d",&a,&b);

switch(op) {
  case '+':
  printf("Result=%d",a+b);
  break;

  case '-':
  printf("Result=%d",a-b);
  break;

  case '*':
  printf("Result=%d",a*b);
  break;

  case '/':
  printf("Result=%d",a/b);
  break;

  default:
  printf("Invalid Operators");
}


    return 0;
}