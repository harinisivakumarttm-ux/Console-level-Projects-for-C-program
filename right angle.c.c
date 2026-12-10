
#include <stdio.h>

int main()
{
    int n = 5;
    int m = 5;
    
    for(int j = 1 ; j <= n ; j++){
        for(int i = j ; i <= m ; i++){
             printf("* ");
            
        }
        printf("\n");
        
    }
    return 0;
}