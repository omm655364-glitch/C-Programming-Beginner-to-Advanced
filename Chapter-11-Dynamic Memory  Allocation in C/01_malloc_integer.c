#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){
int *ptr;

ptr=(int *)malloc(sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

*ptr=50;

printf("Value=%d\n",*ptr);

free(ptr);

    return 0;
}