#include <stdio.h>
#include <stdlib.h>
//Dynamic Memory Allocation in C-Chapter-11
int main(){

int *arr1, *arr2;
int i;

arr1=(int *)malloc(5*sizeof(int));
arr2=(int *)malloc(5*sizeof(int));


if(arr1 == NULL || arr2 == NULL){

    printf("Memory Allocation Failed.");
    free(arr1);
    free(arr2);
    return 1;
}

printf("Enter 5 Numbers:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr1[i]);

}
for(i=0; i < 5; i++){

    arr2[i] = arr1[i];
}
printf("Copied Array Element:\n");

for(i=0; i < 5; i++){
    printf("%d ",arr2[i]);
}

free(arr1);
free(arr2);


    return 0;
}