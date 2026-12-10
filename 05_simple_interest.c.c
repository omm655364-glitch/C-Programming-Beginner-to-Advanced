#include <stdio.h>
//Instructions & Operators-Chapter-2;
int main(){


float principal,rate,time,simpleintrest;

printf("Enter Principal , Rate and Time:");
scanf("%f %f %f",&principal,&rate,&time);

simpleintrest=(principal * rate * time)/100;

printf("Simple Intrest=%.2f",simpleintrest);


    return 0;
}