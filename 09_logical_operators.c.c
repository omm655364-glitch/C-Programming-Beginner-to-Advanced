#include <stdio.h>
//Instructions & Operators-Chapter-2;
int main(){
    
int num;

printf("Enter a Number:");
scanf("%d",&num);

if(num >= 1 && num <= 100){
    printf("Number Is Between 1 and 100");
}else{
    printf("Number Is Outside The Range");
}

    return 0;
}