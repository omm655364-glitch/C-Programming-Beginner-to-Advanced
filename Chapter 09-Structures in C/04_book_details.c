#include <stdio.h>
//Structure-Chapter-09
struct Books{

    char bookName[60];
    char authorName[60];
    float price;
};

int main() {

    struct Books b;

    printf("Enter Books Name: ");
    scanf("%s",b.bookName);

    printf("Enter Author Name: ");
    scanf("%s",b.authorName);

    printf("Enter Books Price: ");
    scanf("%f",&b.price);

    printf("\nBook Details\n");
    printf("Book Name =%s\n",b.bookName);
    printf("Author Name =%s\n",b.authorName);
    printf("Books Price =%.2f\n",b.price);

    return 0;
}