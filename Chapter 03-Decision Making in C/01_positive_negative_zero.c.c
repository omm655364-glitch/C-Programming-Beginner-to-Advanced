#include <stdio.h>
//Conditional Statements-Chapter-3;
int main(){
    int num;
    
    printf("Enter a Number:");
    scanf("%d",&num);

    if(num > 0){
        printf("Positive Number");

    }else if(num < 0){
        printf("Negative Number");

    }else{
        printf("Zero");
    }

    return 0;
}