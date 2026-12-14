#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5];
int i,sum=0;
float average;

printf("Enter 5 Elements:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr[i]);
    sum=sum+arr[i];
}
average=sum/5;

printf("Average =%.2f\n",average);
    return 0;
}