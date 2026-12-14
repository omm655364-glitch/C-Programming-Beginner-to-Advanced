#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5]={10,20,30,40,50};
int n=5,element,position,i;

printf("Original Array:\n");

for(i=0; i < 5; i++){

    printf("%d",arr[i]);
}

printf("\nEnter Element To Insert:\n");
scanf("%d",&element);

printf("Enter Position: ");
scanf("%d",&position);

if(position < 1 || position > n + 1){

    printf("Invalid Position\n");
    return 1;
}

for(i=n; i >= position; i--){

    arr[i]=arr[i-1];
}

arr[position - 1] = element;
n++;

printf("Array After Insertion:\n");

for(i=0; i < n; i++){

    printf("%d",arr[i]);
}
    return 0;
}