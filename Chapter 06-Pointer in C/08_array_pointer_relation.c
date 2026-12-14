#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int arr[4] = {10,20,30,40};
int *ptr = arr;

printf("Using Array Notation:\n");

for(int i=0; i < 4; i++){

    printf("%d ",arr[i]);

}

printf("\nUsing Pointer Notation:\n");

for(int i=0; i < 4; i++){

    printf("%d ",*(ptr + i));
}
    return 0;
}