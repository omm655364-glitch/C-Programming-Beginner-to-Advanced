#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int arr[5] = {12,45,23,67,34};

int *ptr = arr;

int largest = *ptr;

for(int i=1; i < 5; i++){

    if(*(ptr + i) > largest){
        
        largest = *(ptr + i);
    }
}
printf("Largest Element =%d\n",largest);
    return 0;
}