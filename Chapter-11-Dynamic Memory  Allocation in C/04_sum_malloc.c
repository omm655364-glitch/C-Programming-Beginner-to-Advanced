#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *ptr;
int i;
int sum=0;

ptr=(int *)malloc(5*sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

printf("Enter 5 Numbers:\n");

for(i=0; i < 5; i++){

    scanf("%d",&ptr[i]);
    sum=sum+ptr[i];
}

printf("Sum=%d\n",sum);
free(ptr);

    return 0;
}