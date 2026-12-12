#include <stdio.h>
int main()
{
    int a=5;
    int *b=&a;
    int **b1=&b;
    printf("%d\n",a);
    printf("%d\n",&a );
    printf("%d\n",b );
    printf("%d\n",*b );
    printf("%d\n",**b1);
    printf("%d\n",*b1 );
    printf("%d\n",b1 );
    printf("%d\n",&b1 );
    
    
    
    return 0;
}