#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *ptr;
int i,temp;

ptr=(int *)malloc(5 * sizeof(int));

if(ptr == NULL){
    printf("Memory Allocation Failed.");
    return 1;
}

printf("Enter 5 Numbers:\n");

for(i=0; i < 5; i++){

    scanf("%d",&ptr[i]);
}

for(i=0; i < 5/2; i++){
    temp=ptr[i];
    ptr[i]=ptr[4-i];
    ptr[4-i]=temp;
}

printf("Reverse Array:\n");

for(i=0; i < 5; i++){
    printf("%d ",ptr[i]);

}

free(ptr);
    return 0;
}