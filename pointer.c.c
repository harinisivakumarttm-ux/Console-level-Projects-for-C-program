#include <stdio.h>
int main()
{
    int a=5;
    int *b=&a;
    
    printf("%d\n",a );
    printf("%d\n",&a );
    printf("%d\n",b );
    printf("%d\n",*b );
    
     *b=6;
    printf("%d\n",a);
    printf("%d\n",&a );
    printf("%d\n",b );
    printf("%d\n",*b );
    
    (*b)++;
    b++;
    printf("%d\n",a);
    printf("%d\n",&a );
    printf("%d\n",b );
    printf("%d\n",*b );
    
    (b)++;
    printf("%d\n",a);
    printf("%d\n",&a );
    printf("%d\n",b );
    printf("%d\n",*b );
    
    
    return 0;
}