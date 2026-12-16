#include <stdio.h>
//Structure-Chapter-09
struct Students{

    char name[60];
    int roll;
    float marks;
};

int main() {

struct Students s[4],temp;
int i,j;

for(i=0; i<4; i++){

printf("Enter Students Name,Roll No and Marks: ");
scanf("%s %d %f",s[i].name,&s[i].roll,&s[i].marks);
}

for(i=0; i<3; i++){

    for(j=0; j<3-i; j++){
      
    if(s[j].marks > s[j+1].marks){
        temp=s[j];
        s[j]=s[j+1];
        s[j+1]=temp;
    }
}

}

printf("\nStudents Sorted By Marks (Asscending)\n");

for(i=0; i<4; i++){

    printf("Students Name =%s\n",s[i].name);
    printf("Students Roll No =%d\n",s[i].roll);
    printf("Students Marks =%.2f\n",s[i].marks);
}
    return 0;
}