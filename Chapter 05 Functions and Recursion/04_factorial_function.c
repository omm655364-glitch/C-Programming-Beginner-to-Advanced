#include <stdio.h>
//Functions and Recursion-Chapter-5;

unsigned factorial(int n){

int i;

unsigned fact = 1;

for(i=1; i <= n;  i++){
fact=fact*i;

}

return fact;

}
int main(){
    
int num;

printf("Enter a Number:");
scanf("%d",&num);

printf("Factorial=%d",factorial(num));


    return 0;
}