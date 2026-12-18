#include <stdio.h>
#include <string.h>


struct Student{
      long int reg_no;
      char name[20];
      char DoB[20];
  };
 
int main()
{
struct Student s1= {710725105020,"Harini","31/07/2008"};
struct Student *ptr;
ptr=&s1;
    printf("STUDENT DETAILS:\n");
    printf("REG NO: %li\n",ptr->reg_no);
    printf("NAME: %s\n",ptr->name);
    printf("DOB: %s\n",ptr->DoB);
    
    ptr->reg_no=5515020;
    printf("UPDATED REG NO: %li\n",s1.reg_no);
    

return 0;
}
  

  
