#include <stdio.h>
//File Handling (File I/O) in C-Chapter-10
struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    FILE *fptr;
    struct Student s;

    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    fptr = fopen("student.txt", "w");

    if(fptr == NULL)
    {
        printf("Unable to open file.");
        return 1;
    }

    fprintf(fptr, "%s %d %.2f",
            s.name, s.roll, s.marks);

    fclose(fptr);

    fptr = fopen("student.txt", "r");

    if(fptr == NULL)
    {
        printf("Unable to read file.");
        return 1;
    }

    fscanf(fptr, "%49s %d %f",
           s.name, &s.roll, &s.marks);

    printf("\nStudent Details from File\n");
    printf("Name = %s\n", s.name);
    printf("Roll Number = %d\n", s.roll);
    printf("Marks = %.2f\n", s.marks);

    fclose(fptr);

    return 0;
}