
#include <stdio.h>
void add();
void sub();
void mul();
void div();

void add(){
    int a, b;
    printf("Enter two Numbers:");
    scanf("%d %d",&a, &b);
    printf("%d\n",a+b);}

void sub(){
    int a, b;
    printf("Enter two Numbers:");
    scanf("%d %d",&a, &b);
    
    if(a>b)
    {
        printf("%d\n",a-b);
    }
    else
    {
        printf("Invalid input\n");
    }
    
}

void mul(){
    int a, b;
    printf("Enter two Numbers:");
    scanf("%d %d",&a, &b);
    printf("%d\n",a*b);}
    
    void div(){
    int a, b;
    printf("Enter two Numbers:");
    scanf("%d %d",&a, &b);
    printf("%d\n",a/b);}

int main()
{   
    add();
    sub();
    mul();
    div();

    return 0;
}