#include <stdio.h>
//Functions and Recursion-Chapter-5;

void printNumbers(int n){

if(n==0){

    return;
}
printNumbers(n-1);

printf("%d ",n);
}

int main(){
    
int n;

printf("Enter a Number:");
scanf("%d",&n);

printNumbers(n);


    return 0;
}