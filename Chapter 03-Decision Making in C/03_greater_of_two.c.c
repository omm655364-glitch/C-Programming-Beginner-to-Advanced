#include <stdio.h>
//Conditional Statements-Chapter-3;
int main(){
    int a,b;

    printf("Enter Two Numbers:");
    scanf("%d %d",&a,&b);

    if(a > b){
        printf("%d is greater",a);

    }else if(b > a){
        printf("%d is greater",b);
        
    }else{
        printf("Both Numbers Are Equal");
    }

    return 0;
}