#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *ptr;
int n=5;
int size;

ptr=(int *)malloc(n*sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

size=n*sizeof(int);
printf("Number Of Integer=%d\n",n);
printf("Size Of Integer=%zu bytes\n",sizeof(int));
printf("Total Allocated Memory=%d bytes\n",size);

free(ptr);

    return 0;
}