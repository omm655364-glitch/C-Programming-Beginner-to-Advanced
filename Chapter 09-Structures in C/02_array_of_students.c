#include <stdio.h>
//Structure-Chapter-09
struct Students{

    char name[60];
    int roll;
    float marks;
};

int main() {
    struct Students s[4];
    int i;
  for(i=0; i<4; i++){

  printf("Enter Details Of Students %d\n",i+1);

    printf("Enter Students Name: ");
    scanf("%s",s[i].name);

    printf("Enter Students Roll No: ");
    scanf("%d",&s[i].roll);

    printf("Enter Students Marks: ");
    scanf("%f",&s[i].marks);

  }

    printf("\nStudents Details\n");
for(i=0; i<4; i++){


    printf("Students Name =%s\n",s[i].name);
    printf("Students Roll No =%d\n",s[i].roll);
    printf("Students Marks =%.2f\n",s[i].marks);
}
    return 0;
}