#include <stdio.h>
//Structure-Chapter-09

struct Students{

    char name[60];
    int roll;
    float marks;
};

int main() {
    
    struct Students s={"Omm", 101, 90.0};

    struct Students *ptr;

    ptr=&s;

    printf("\nStudents Details\n");
    printf("Students Name=%s\n",s.name);
    printf("Students Roll No=%d\n",s.roll);
    printf("Students Marks=%.2f\n",s.marks);

    return 0;
}