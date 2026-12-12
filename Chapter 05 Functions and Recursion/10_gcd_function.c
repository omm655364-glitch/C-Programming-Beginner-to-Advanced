#include <stdio.h>
//Functions and Recursion-Chapter-5;

int gcd(int a,int b){
int temp;

while(b != 0){
    temp=b;
    b=a%b;
    a=temp;
}
return a;
}

int main(){
    int a,b;

    printf("Enter Two Positive Numbers:");
    scanf("%d %d",&a,&b);
if(a <= 0 || b <= 0){
    printf("Enter Positive Numbers:");
}
printf("GCD=%d",gcd(a,b));

    return 0;
}