#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5]={10,20,30,40,50};
int largest,second,i;

largest=arr[0];
second=0;

for(i=1; i < 5; i++){

    if(arr[i] > largest){

        second =largest;
        largest =arr[i];

    }else if(arr[i] < largest && second == 0 || arr[i] > second){
        
        second = arr[i];
    }
}

    printf("Second Largest Element =%d\n",second);

    return 0;
}