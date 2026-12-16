#include <stdio.h>

struct Students{

    char name[60];
    int roll;
    float marks;
};

int main() {
    struct Students s1;

    printf("Enter Students Name: ");
    scanf("%s",s1.name);

    printf("Enter Students Roll No: ");
    scanf("%d",&s1.roll);

    printf("Enter Students Marks: ");
    scanf("%f",&s1.marks);

    printf("\nStudents Details\n");

    printf("Students Name =%s\n",s1.name);
    printf("Students Roll No =%d\n",s1.roll);
    printf("Students Marks =%.2f\n",s1.marks);

    return 0;
}