#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){

int num,digit,reverse=0;

printf("Enter a Positive Number:");
scanf("%d",&num);

while(num > 0){
  digit= num % 10;
  reverse= reverse * 10 + digit;
  num = num / 10;
}

printf("Reverse Number=%d",reverse);
    return 0;
}