#include <stdio.h>
#include <string.h>


struct Student{
      long int reg_no;
      char name[20];
      char DoB[20];
  };
 struct detail{
     int age;
     char father_name[30];
     char mother_name[30];
     struct Student student;
 };
  
int main()
{
struct detail d1 ={14,
                   "SIVAKUMAR",
                   "AMUTHA",
                  {710725105020,"Harini","31/07/2008"}
};
                  
    printf("STUDENT DETAILS\n");
    printf("AGE:%d\n",d1.age);
    printf("FATHER NAME: %s\n",d1.father_name);
    printf("MOTHER NAME: %s\n",d1.mother_name);
    printf("REG NO: %li\n",d1.student.reg_no);
    printf("NAME: %s\n",d1.student.name);
    printf("DOB: %s\n",d1.student.DoB);





return 0;
}
  
