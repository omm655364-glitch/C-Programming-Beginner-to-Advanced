#include <stdio.h>
//Functions and Recursion-Chapter-5;

int add(int a,int b){

return a+b;

}

int main(){
  
int x,y,result;

printf("Enter Two Numbers:");
scanf("%d %d",&x,&y);

result=add(x,y);

printf("Sum=%d",result);

    return 0;
}