#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *ptr,*temp;
int i;

ptr=(int *)malloc(3*sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed.");

    return 1;
}

printf("Enter 3 Numbers:\n");

for(i=0; i < 3; i++){

    scanf("%d",&ptr[i]);

}

temp=(int *)realloc(ptr,5 * sizeof(int));

if(temp == NULL){

    printf("Memory Allocation Failed.");
    free(ptr);
    return 1;
}

ptr=temp;

printf("Enter 2 More Numbers:\n");

for(i=3; i < 5; i++){

    scanf("%d",&ptr[i]);
}

printf("Array Elements:\n");

for(i=0; i < 5; i++){

    printf("%d ",ptr[i]);
}

free(ptr);


    return 0;
}