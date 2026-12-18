#include <stdio.h>
#include <string.h>


struct Student{
      long int reg_no;
      char name[20];
      char DoB[20];
  };
  
int main()
{
struct Student s1={710725105020,"Harini","31/07/2008"};
struct Student s2;


s2.reg_no = 5515020;
strcpy(s2.name,"Harini S");
strcpy(s2.DoB,"01/08/2008");

printf("%d %s %s\n",s1.reg_no,s1.name,s1.DoB);
printf("%d %s %s\n",s2.reg_no,s2.name,s2.DoB);


  

return 0;
}
  
