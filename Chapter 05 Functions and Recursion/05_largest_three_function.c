#include <stdio.h>
//Functions and Recursion-Chapter-5;

int largest(int a, int b,int c){

if(a >= b && a >= c){

    return a;

}else if(b >= a && b >= c){

    return b;

}else{

    return c;
}

}
int main(){
    
    int a,b,c;

    printf("Enter Three Numbers:");
    scanf("%d %d %d",&a,&b,&c);

    printf("Largest=%d",largest(a,b,c));




    return 0;
}