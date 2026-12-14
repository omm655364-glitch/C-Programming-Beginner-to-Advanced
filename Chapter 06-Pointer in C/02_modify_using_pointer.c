#include <stdio.h>
//Pointers-Chapter-6;

int main(){

int num=60;

int *ptr=&num;

printf("Before Changing =%d\n",num);

*ptr=100;

printf("After Changing =%d\n",num);

    return 0;
}