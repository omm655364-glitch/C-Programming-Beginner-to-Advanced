#include <stdio.h>
//Structure-Chapter-09

struct Students{

    char name[60];
    int roll;
    float marks;
};

void display(struct Students s){
    printf("\nStudents Details\n");
    printf("Students Name=%s\n",s.name);
    printf("Students Roll No=%d\n",s.roll);
    printf("Students Marks=%.2f\n",s.marks);
}

int main() {
    struct Students s1;

    printf("Enter Students Name: ");
    scanf("%s",s1.name);

    printf("Enter Students Roll No: ");
    scanf("%d",&s1.roll);

    printf("Enter Students Marks: ");
    scanf("%f",&s1.marks);

    display(s1);

    return 0;
}