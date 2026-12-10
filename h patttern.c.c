
#include <stdio.h>

int main()
{
    int n = 5;
    int m = 5;
    
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= m ; j++){
            if (i==3 || j==1||j==5)
            {
                printf("#");
            }
        else{
            printf(" ");
            
        }
        
    }
    printf("\n");
}
    return 0;
}