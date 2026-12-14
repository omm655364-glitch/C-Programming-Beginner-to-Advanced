#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5];
int i,largest;

printf("Enter 5 Elements:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr[i]);
}

largest=arr[0];

for(i=0; i < 5; i++){

    if(arr[i] > largest){
        largest=arr[i];
    }
}

printf("Largest Element =%d\n",largest);

    return 0;
}