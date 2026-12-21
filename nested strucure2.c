#include <stdio.h>
#include <string.h>

struct employee{
    long int ID;
    char name[30];
    int age;
    char city[50];
    char DoB[20];
};

struct detail{
    int salary;
    char team[50];
    struct employee e;
};

int main()
{   
   
    struct detail e1[67]={
        {50000,"shark",{7456989,"ram",27,"Trichy","31/07/2000"}},
        {47000,"sprite",{7456980,"kathir",26,"Erode","31/09/1998"}}};
        
    for(int i=0;i<2;i++){
    printf("EMPLOYEE DETAILS\n");
    printf("ID: %li\n",e1[i].e.ID);
    printf("NAME: %s\n",e1[i].e.name);
    printf("AGE: %d\n",e1[i].e.age);
    printf("CITY: %s\n",e1[i].e.city);
    printf("DOB: %s\n",e1[i].e.DoB);
    printf("SALARY: %d\n",e1[i].salary);
    printf("TEAM: %s\n",e1[i].team);
    }
    
  

    return 0;
}