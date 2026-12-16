#include <stdio.h>
//Structure-Chapter-09

struct Adress{
    char city[60];
    int pin;
};

struct Students{

    char name[60];
    int roll;
    struct Adress addr;
};

int main() {
    struct Students s1;

    printf("Enter Students Name: ");
    scanf("%s",s1.name);

    printf("Enter Students Roll No: ");
    scanf("%d",&s1.roll);

    printf("Enter Students City: ");
    scanf("%s",s1.addr.city);

    printf("Enter Students PIN: ");
    scanf("%d",&s1.addr.pin);


    printf("\nStudents Details\n");
    printf("Students Name=%s\n",s1.name);
    printf("Students Roll No=%d\n",s1.roll);
    printf("Students Adress=%s\n",s1.addr.city);
    printf("Students PIN=%d\n",s1.addr.pin);

    return 0;
}