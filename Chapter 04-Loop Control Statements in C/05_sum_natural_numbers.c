#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){
  int i,sum=0;

  for(i=1; i <= 10; i++){
    sum = sum + i;
  }

  printf("Sum=%d",sum);

    return 0;
}