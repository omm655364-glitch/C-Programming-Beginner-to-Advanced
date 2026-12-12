#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){
int num,i;
int a = 0, b=1, next;

printf("Enter Number Of Terms:");
scanf("%d",&num);

for(i=1; i <= num; i++){

  printf("%d ",a);

  next = a + b;
  a = b;
  b = next;
}
    return 0;
}