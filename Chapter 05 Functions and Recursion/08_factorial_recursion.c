#include <stdio.h>
//Functions and Recursion-Chapter-5;

unsigned factorial(int n){

if(n==0 || n==1){
    
    return 1;
}
    

return n * factorial(n-1);

}

int main(){

int num;

printf("Enter a Number:");
scanf("%d",&num);

printf("Factorial=%d",factorial(num));

    return 0;
}