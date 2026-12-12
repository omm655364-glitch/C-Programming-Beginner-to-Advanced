#include <stdio.h>
//Functions and Recursion-Chapter-5;

int square(int num){

return num * num;

}

int main(){

int num,result;

printf("Enter a Number:");
scanf("%d",&num);

result=square(num);

printf("Square=%d",result);


    return 0;
}