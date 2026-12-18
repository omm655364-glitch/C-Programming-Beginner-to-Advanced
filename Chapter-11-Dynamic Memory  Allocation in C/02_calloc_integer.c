#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){
    
int *ptr;
int i;

ptr=(int *)calloc(5, sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

printf("Initial Value:\n");

for(i=0; i < 5; i++){

    printf("%d",ptr[i]);
}

free(ptr);

    return 0;
}