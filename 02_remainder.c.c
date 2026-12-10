#include <stdio.h>
//Instructions & Operators-Chapter-2;
int main(){

int a,b;

printf("Enter Two Numbers:");
scanf("%d %d",&a,&b);

if(b != 0){
    printf("Remainder = %d",a % b);
}else{
    printf("Division By Zero Is Not Possible");
}


    return 0;
}