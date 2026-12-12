#include <stdio.h>
//Loop Control Statements In C-Chapter-4;
int main(){
int num,i,count=0;

printf("Enter a Number:");
scanf("%d",&num);

for(i=1; i <= num; i++){

  if(num % i == 0){

    count++;
  }
}

if(count == 2){

  printf("Its a Prime Number");

}else{

  printf("Its not a Prime Number");
  
}
    return 0;
}