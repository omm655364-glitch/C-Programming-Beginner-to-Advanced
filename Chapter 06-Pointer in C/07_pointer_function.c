#include <stdio.h>
//Pointers-Chapter-6;
void changeValue(int *ptr){

    *ptr = 100;
}

int main(){
int num=25;

printf("Before Function Call =%d\n",num);

changeValue(&num);

printf("After Function Call =%d\n",num);
    return 0;
}