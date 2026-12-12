#include <stdio.h>
int main()
{
    int a=5;
    int b=10;
    printf("before swapping: %d %d\n",a,b);
    
    int *ptr1=&a;
    int *ptr2=&b;
    
    int ptr3=*ptr2;
    *ptr2=*ptr1;
    *ptr1=ptr3;
    
    
    printf("after swapping: %d %d",a,b);
    
    
    
    return 0;
}