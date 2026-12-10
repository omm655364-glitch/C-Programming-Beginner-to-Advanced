#include <stdio.h>
//Instructions & Operators-Chapter-2;
int main(){


float length,breadth,area,perimeter;

printf("Enter Length and Breadth:");
scanf("%f %f",&length,&breadth);

area=length * breadth;
perimeter=2 * (length + breadth);

printf("Area=%.2f\n",area);
printf("Perimeter=%.2f",perimeter);

    return 0;
}