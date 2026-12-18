#include <stdio.h>
#include <string.h>


struct Student{
      long int reg_no;
      char name[20];
      char DoB[20];
  };
  
  void displayStudent(struct Student s){
    printf("STUDENT DETAILS:\n");
    printf("REG NO: %li\n",s.reg_no);
    printf("NAME: %s\n",s.name);
    printf("DOB: %s\n",s.DoB);
      
  }
 
int main()
{
struct Student s1= {710725105020,"Harini","31/07/2008"};
displayStudent(s1);
    
return 0;
}
  

  
