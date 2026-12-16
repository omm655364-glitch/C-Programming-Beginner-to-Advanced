#include <stdio.h>
//Structure-Chapter-09
struct Students{

    char name[60];
    int roll;
    float marks;
};

int main() {
    struct Students s[4];
    int i,highest=0;

  for(i=0; i<4; i++){

  printf("Enter Students Name,Roll No and Marks: ");
  scanf("%s %d %f", s[i].name, &s[i].roll, &s[i].marks);
  
  }

for(i=0; i<4; i++){

    if(s[i].marks > s[highest].marks){

        highest=i;
    }


}
    printf("Highest Scoring Students Details\n");
    printf("Students Name =%s\n",s[highest].name);
    printf("Students Roll No =%d\n",s[highest].roll);
    printf("Students Marks =%.2f\n",s[highest].marks);

    return 0;
}