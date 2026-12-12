#include <stdio.h>
//Functions and Recursion-Chapter-5;

int sum(int n){

if(n==0){

    return 0;
}


  return n+sum(n-1);

}

int main(){

int n;

printf("Enter a Number:");
scanf("%d",&n);

if(n < 0){

    printf("Enter a Non-Negative Number");
    
}else{

    printf("Sum=%d",sum(n));
}



    return 0;
}