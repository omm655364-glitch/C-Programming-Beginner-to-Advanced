#include <stdio.h>
//Structure-Chapter-09

struct Students{

    int roll;
    float marks;
};

union Data{

    int roll;
    float marks;
};

int main() {
    
  struct Students s;

  s.roll=102;
  s.marks=86.5;

  printf("\nStructure Details\n");
  printf("Roll No=%d\n",s.roll);
  printf("Marks=%.2f\n",s.marks);

  union Data d;

  d.roll=102;

  printf("\nUnion Details\n");
  printf("Roll No=%d\n",d.roll);

  d.marks=86.5;

  printf("Marks=%.2f\n",d.marks);

    return 0;
}