#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){
int n,i;

printf("Enter a Number:");
scanf("%d",&n);

for(i=1; i <= 10; i++){
  
  printf("%d * %d = %d\n", n, i, n*i);
}
    return 0;
}