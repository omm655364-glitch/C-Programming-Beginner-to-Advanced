#include <stdio.h>
//Variables & Data Types-Chapter-1;
int main(){
    
int a,b,c;
float average;

printf("Enter Three Numbers:");
scanf("%d %d %d",&a,&b,&c);

average=(a + b + c) / 3;

printf("Average=%.2f",average);

    return 0;
}