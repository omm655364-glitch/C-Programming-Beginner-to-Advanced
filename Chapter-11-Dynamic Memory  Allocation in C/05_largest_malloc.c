#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *ptr;
int i;
int largest;

ptr=(int *)malloc(5*sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

printf("Enter 5 Numbers:\n");

for(i=0; i < 5; i++){

    scanf("%d",&ptr[i]);
    largest=ptr[0];

}

for(i=1; i < 5; i++){

    if(ptr[i] > largest){

        largest = ptr[i];
    }
}

printf("Largest Number=%d\n",largest);

free(ptr);

    return 0;
}