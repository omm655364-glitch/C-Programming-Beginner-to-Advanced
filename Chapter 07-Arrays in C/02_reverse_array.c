#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5];
int i;

printf("Enter 5 Elements:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr[i]);
}
printf("Array Elements In Reverse Order:\n");

for(i=4; i >= 0; i--){
    
    printf("%d ",arr[i]);
}

    return 0;
}