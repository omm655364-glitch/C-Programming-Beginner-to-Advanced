#include <stdio.h>
#include <stdlib.h>
//Pointers-Chapter-6;

int main(){

int n;
int *ptr;

printf("Enter Number Of Elements: ");
scanf("%d",&n);

if(n <= 0 || n > 100){

    printf("Invalid Number Of Elements\n");
    return 1;
}

ptr=malloc(n * sizeof(int));

if(ptr == NULL){

    printf("Memory Allocation Failed\n");
    return 1;
}

printf("Enter %d Numbers:\n",n);

for(int i=0; i < n; i++){

    scanf("%d", &ptr[i]);
}

printf("Array Elements Are:\n");

for(int i=0; i < n; i++){

    printf("%d ",ptr[i]);
}

free(ptr);
ptr=NULL;

    return 0;
}