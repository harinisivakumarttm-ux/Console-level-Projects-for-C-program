#include <stdio.h>
#include <string.h>


struct Student{
      long int reg_no;
      char name[20];
      char DoB[20];
  };
  
int main()
{
struct Student s[3]={{710725105020,"Harini","31/07/2008"},
                     {5515020,"Harini S","01/08/2008"},
                     {8674839,"Harinii","01/01/1988"}};





printf(" %s\n",s[1].name);


  

return 0;
}
  
