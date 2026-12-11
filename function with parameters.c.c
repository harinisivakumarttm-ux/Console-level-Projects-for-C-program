
#include <stdio.h>
void add(int p, int q);
void sub(int p, int q);
void mul(int p, int q);
void div(int p, int q);

void add(int p, int q){
    
    printf("%d\n",p+q);}

void sub(int p, int q){
    
    if(p>q)
    {
        printf("%d\n",p-q);
    }
    else
    {
        printf("Invalid input\n");
    }
    
}

void mul(int p, int q){
   
    printf("%d\n",p*q);}
    
void div(int p, int q){
    
    printf("%d\n",p/q);}

int main()
{   
    int a, b;
    printf("enter two numbers:");
    scanf ("%d %d", &a,&b);
    add(a,b);
    sub(a,b);
    mul(a,b);
    div(a,b);

    return 0;
}