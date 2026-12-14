#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5];
int i,sum=0;

printf("Enter 5 Elements:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr[i]);
}

for(i=0; i < 5; i++){
    
    sum=sum+arr[i];
}
printf("Sum Of Array Elements =%d\n",sum);
    return 0;
}