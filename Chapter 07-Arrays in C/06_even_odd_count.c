#include <stdio.h>
#include <stdlib.h>
//Array-Chapter-7;

int main(){

int arr[5],i;
int even=0,odd=0;

printf("Enter 5 Elements:\n");

for(i=0; i < 5; i++){

    scanf("%d",&arr[i]);
}

for(i=0; i < 5; i++){

    if(arr[i] % 2==0){

        even++;

    }else{

        odd++;
    }
}

printf("Even Elements =%d\n",even);
printf("Odd Elements =%d\n",odd);

    return 0;
}