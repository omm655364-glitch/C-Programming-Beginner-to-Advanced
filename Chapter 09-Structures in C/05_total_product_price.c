#include <stdio.h>
//Structure-Chapter-09
struct Products{

    int id;
    char name[60];
    float price;
};

int main() {
struct Products p[4];
float total=0;
int i;

for(i=0; i<4; i++){

    printf("Enter The Product Id,Name and Price: ");
    scanf("%d %s %f",&p[i].id,p[i].name,&p[i].price);

    total=total+p[i].price;
}

printf("\nProduct Details\n");

for(i=0; i<4; i++){
    
    printf("Product Id =%d\n",p[i].id);
    printf("Product Name =%s\n",p[i].name);
    printf("Product Price =%.2f\n",p[i].price);
}

printf("Total Price =%2f\n",total);
    return 0;
}