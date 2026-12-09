#include <stdio.h>
//Variables & Data Types-Chapter-1;
int main(){

int m1,m2,m3,m4,m5;
int total;
float average; 

printf("Enter Marks In Five Subjects:");
scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);

total= m1+ m2 + m3 + m4 + m5;
average=total/5.0;

printf("Total Marks:%d\n",total);
printf("Average Marks:%.2f",average);

    return 0;
}